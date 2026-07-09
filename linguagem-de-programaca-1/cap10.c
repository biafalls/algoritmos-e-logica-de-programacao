#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define ex1

#ifdef ex1
main(){
    char continuar;
    do{
        FILE *arq;
        char c;

        arq = fopen("arq.txt", "w");
        if(arq == NULL) {
            printf("\nErro ao abrir o arquivo\n");
            return 1;
        }

        printf("Digite os caracteres (o '0' finaliza a entrada de dados): \n");
        do{
            c = getchar();
            if(c != '0')
                fputc(c, arq);
        }while(c != '0');

        fclose(arq);

        arq = fopen("arq.txt", "r");
        if(arq == NULL) {
            printf("\nErro ao abrir o arquivo\n");
            return 1;
        }
        printf("\nConteudo do arquivo:\n");
        while (1) {
            c = getc(arq);
            if (c == -1){
                break;
            }
            putchar(c);
        }

        fclose(arq);
         printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex1

#ifdef ex2
struct agenda{
    char nome[51];
    char telefone[15];
    char niver[6];
};

void lerDados(struct agenda *pContatos) {
    int i;
    FILE *arq = fopen("contatos.txt", "r");
    if (arq != NULL) {
        for(i=0;i<4;i++){
        fread((pContatos + i), sizeof(*pContatos), 1, arq);
        }
        fclose(arq);
    }else{
        printf("O arquivo ainda não existe\n");
    }
}

void salvarDados(struct agenda *pContatos){
    int i;
    FILE *arq = fopen("contatos.txt", "w");
    if (arq != NULL) {
        for(i=0;i<4;i++){
            fwrite((pContatos + i), sizeof(*pContatos), 1, arq);
        }
        fclose(arq);
    } else {
        printf("Erro ao abrir o arquivo\n");
    }
}

void inserir(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    printf("\n---------------------CADASTRAR CONTATOS---------------------\n");

    for (int i = 0; i < 4; i++) {
        printf("\nContato %d\n", i + 1);

        printf("Nome: ");
        gets((pContatos + i)->nome);

        printf("Telefone: ");
        gets((pContatos + i)->telefone);

        printf("Aniversário (dia/mês): ");
        gets((pContatos + i)->niver);
    }
    salvarDados(pContatos);

    printf("\nContatos cadastrados com sucesso!\n");
}


void listar(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    printf("\n------------ LISTA DE CONTATOS ------------\n");

    lerDados(pContatos);

    for (int i = 0; i < 4; i++) {
        if ((pContatos + i)->nome[0] != '*') {
            printf("\n------------ CONTATO %d ------------\n", i + 1);
            printf("Nome: %s\n", (pContatos + i)->nome);
            printf("Telefone: %s\n", (pContatos + i)->telefone);
            printf("Aniversário: %s\n", (pContatos + i)->niver);
        }
    }
}

int pesquisarCompleto(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    char nome[51], *digitado;
    digitado = nome;
    int i=0, j=0, contador=0, encontrou=0;

    printf("\n-----------------------PESQUISAR----------------------\n");
    printf("\nDigite o nome do contato: ");
    gets(digitado);

    lerDados(pContatos);

    for(j=0;j<4;j++){
        for(i=0;digitado[i]!='\0';i++){
            if(digitado[i]!=(pContatos + j)->nome[i]){
            break;
            }
        }
        if(digitado[i] == '\0' && (pContatos + j)->nome[i] == '\0'){
            encontrou=1;
            printf("\n------------ CONTATO %d ------------\n", j + 1);
            printf("Nome: %s\n", (pContatos + j)->nome);
            printf("Telefone: %s\n", (pContatos + j)->telefone);
            printf("Aniversário: %s\n", (pContatos + j)->niver);
            break;
        }
        contador++;
    }

    if(!encontrou){
        printf("\nNenhum contato foi encontrado\n");
        return -1;
    }
    else{
        return contador;
    }
}

void pesquisarLetra(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    char letra, *digitado;
    digitado = letra;
    int i=0, encontrou=0;

    printf("\n-----------------------PESQUISAR----------------------\n");
    printf("\nDigite o a primeira letra do nome do contato: ");
    scanf("%c", &digitado);
    getchar();

    lerDados(pContatos);

    for(i=0;i<4;i++){
        if(digitado==(pContatos + i)->nome[0]){
            if ((pContatos + i)->nome[0] != '*') {
                encontrou = 1;
                printf("\n------------ CONTATO %d ------------\n", i + 1);
                printf("Nome: %s\n", (pContatos + i)->nome);
                printf("Telefone: %s\n", (pContatos + i)->telefone);
                printf("Aniversário: %s\n", (pContatos + i)->niver);
            }
        }
    }

    if(!encontrou)
        printf("\nNenhum contato foi encontrado\n");
}

void aniversariantes(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    char data[3], *digitado;
    digitado = data;
    int i=0, j=0, contador=0, encontrou=0;

    printf("\n-----------------------PESQUISAR----------------------\n");
    printf("\nDigite o mês do aniversariante (MM): ");
    gets(digitado);

    lerDados(pContatos);

    for(j=0;j<4;j++){
        for(i=0;digitado[i]!='\0';i++){
            if((pContatos + j)->niver[3] != digitado[i] &&
            (pContatos + j)->niver[4] != digitado[i]){
            break;
            }
        }
        if((pContatos + j)->niver[3] == digitado[0] &&
            (pContatos + j)->niver[4] == digitado[1]){
            encontrou=1;
            printf("\n------------ CONTATO %d ------------\n", j + 1);
            printf("Nome: %s\n", (pContatos + j)->nome);
            printf("Telefone: %s\n", (pContatos + j)->telefone);
            printf("Aniversário: %s\n", (pContatos + j)->niver);
        }
    }

    if(!encontrou)
        printf("\nNenhum contato foi encontrado\n");
}

void alterar(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    int i;
    int encontrado = pesquisarCompleto(pContatos);

    if(encontrado != -1){
        printf("\n---------ALTERAR REGISTROS-----------\n");

        for(i=0;i<4;i++){
            printf("\nContato %d\n", encontrado + 1);

            printf("Nome: ");
            gets((pContatos + encontrado)->nome);

            printf("Telefone: ");
            gets((pContatos + encontrado)->telefone);

            printf("Aniversário (dia/mês): ");
            gets((pContatos + encontrado)->niver);
            break;
        }

        salvarDados(pContatos);
        printf("\nRegistro alterado com sucesso!\n");
    }
}


void excluir(struct agenda *pContatos){
    setlocale(LC_ALL, "Portuguese");
    int i;
    int encontrado = pesquisarCompleto(pContatos);

    if(encontrado != -1){
        printf("\n-------------EXCLUINDO REGISTRO---------------\n");
        for(i=0;i<4;i++){
            (pContatos+encontrado)->nome[0] = '*';
        }
        salvarDados(pContatos);
        printf("\nRegistro excluido com sucesso!\n");
    }
}

void sair() {
    printf("\nVolte sempre <3\n");
    exit(0);
}

main() {
    setlocale(LC_ALL, "Portuguese");

    struct agenda contatos[4];
    struct agenda *pContatos;
    pContatos = &contatos;

    int opcao;
    do {
        printf("\n-----------------------MENU-----------------------\n");
        printf("\n1- Inserir contato\n");
        printf("2- Listar todos os contatos\n");
        printf("3– Pesquisar um contato pelo nome\n");
        printf("4– Listar os contatos cujo nome inicia com uma letra digitada\n");
        printf("5– Imprimir os aniversariantes do mês.\n");
        printf("6– Altera contato\n");
        printf("7- Exclui contato\n");
        printf("8– Saida\n");
        printf("\n- Escolha uma opção pelo seu número: ");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {
        case 1:
            inserir(pContatos);
            break;
        case 2:
            listar(pContatos);
            break;
        case 3:
            pesquisarCompleto(pContatos);
            break;
        case 4:
            pesquisarLetra(pContatos);
            break;
        case 5:
            aniversariantes(pContatos);
            break;
        case 6:
            alterar(pContatos);
            break;
        case 7:
            excluir(pContatos);
            break;
        case 8:
            sair();
            break;
        default:
            printf("\nValor invalido!\n");
        }
    } while(opcao!=8);
}
#endif // ex2

#ifdef ex3
struct registro{
    char nome[51];
    char email[100];
    char celular[15];
};

void incluirRegistros(struct registro *pRegistros){
    setlocale(LC_ALL, "Portuguese");
    printf("\n---------------- CADASTRO DE CLIENTES-----------------\n\n");
    printf("Digite o Nome: ");
    gets(pRegistros->nome);

    printf("Digite o email: ");
    gets(pRegistros->email);

    printf("Digite o celular: ");
    gets(pRegistros->celular);

    FILE *arq = fopen("registros.txt", "a");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    fwrite(pRegistros,sizeof(*pRegistros),1,arq);
    fclose(arq);
    printf("\nCliente cadastrado com sucesso!\n");
}

void listarRegistros(struct registro *pRegistros){
    setlocale(LC_ALL, "Portuguese");

    FILE *arq = fopen("registros.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pRegistros,sizeof(*pRegistros),1,arq);
        if(verifica == 0)
            break;
        if(pRegistros->nome[0] != '*'){
            printf("\n----------------CLIENTE-----------------\n");
            printf("Nome: %s\n", pRegistros->nome);
            printf("Email: %s\n", pRegistros->email);
            printf("Celular: %s\n", pRegistros->celular);
        }
    }
    fclose(arq);
}

int pesquisar(struct registro *pRegistros){
    setlocale(LC_ALL, "Portuguese");
    char nome[51], *digitado;
    digitado = nome;
    int i=0, contador=0, encontrou=0;

    printf("\n-----------------------PESQUISAR----------------------\n");
    printf("\nDigite o nome completo do cliente: ");
    gets(digitado);

    FILE *arq = fopen("registros.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pRegistros,sizeof(*pRegistros),1,arq);
        if(verifica == 0)
            break;

        while (*digitado != '\0' && pRegistros->nome[i] != '\0' && *digitado == pRegistros->nome[i]) {
            *digitado++;
            i++;
        }

        if(*digitado == '\0' && pRegistros->nome[i] == '\0'){
            encontrou=1;
            printf("\n----------------CLIENTE-----------------\n");
            printf("Nome: %s\n", pRegistros->nome);
            printf("Email: %s\n", pRegistros->email);
            printf("Celular: %s\n", pRegistros->celular);
            break;
        }
        contador++;
    }
    fclose(arq);

    if(!encontrou){
        printf("\nNenhum cliente foi encontrado\n");
        return -1;
    }
    else{
        return contador;
    }
}

void alterar(struct registro *pRegistros){
    setlocale(LC_ALL, "Portuguese");
    int encontrado = pesquisar(pRegistros);

    FILE *arq = fopen("registros.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------ALTERAR REGISTROS-----------\n");
        printf("Digite o novo nome: ");
        gets(pRegistros->nome);

        printf("Digite o novo email: ");
        gets(pRegistros->email);

        printf("Digite o novo celular: ");
        gets(pRegistros->celular);

        fseek(arq, encontrado*sizeof(*pRegistros), 1);

        fwrite(pRegistros, sizeof(*pRegistros), 1, arq);
        printf("\nRegistro alterado com sucesso!\n");
    }
    fclose(arq);
}

void excluir(struct registro *pRegistros){
    setlocale(LC_ALL, "Portuguese");
    int encontrado = pesquisar(pRegistros);

    FILE *arq = fopen("registros.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n-------------EXCLUINDO REGISTRO---------------\n");
        pRegistros->nome[0] = '*';
        fseek(arq, encontrado*sizeof(*pRegistros), 1);
        fwrite(pRegistros, sizeof(*pRegistros), 1, arq);
        printf("\nRegistro excluido com sucesso!\n");
    }
    fclose(arq);
}

void sair() {
    printf("\nVolte sempre <3\n");
    exit(0);
}

main(){
    setlocale(LC_ALL, "Portuguese");

    struct registro registros;
    struct agenda *pRegistros;
    pRegistros = &registros;

    int opcao;
    do {
        printf("\n-----------------------MENU-----------------------\n");
        printf("\n1- Incluir registros\n");
        printf("2- Listar todos os registros\n");
        printf("3– Pesquisar registro pelo nome\n");
        printf("4– Altera registro\n");
        printf("5– Exclui registro\n");
        printf("6– Saida\n");
        printf("\n- Escolha uma opção pelo seu número: ");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {
        case 1:
            incluirRegistros(pRegistros);
            break;
        case 2:
            listarRegistros(pRegistros);
            break;
        case 3:
            pesquisar(pRegistros);
            break;
        case 4:
            alterar(pRegistros);
            break;
        case 5:
            excluir(pRegistros);
            break;
        case 6:
            sair();
            break;
        default:
            printf("\nValor invalido!\n");
        }
    } while(opcao!=6);
}
#endif // ex3

#ifdef ex4
struct mercadoria {
    int cod;
    char nome[51];
    int qtAtual;
    char descricao[201];
};

void inserir(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    printf("\n---------------- CADASTRO DE MERCADORIAS-----------------\n\n");
    printf("Digite o Código do Produto: ");
    scanf("%d", &pMercadorias->cod);
    getchar();

    printf("Digite o Nome do Produto: ");
    gets(pMercadorias->nome);

    printf("Digite a Quantidade do Produto: ");
    scanf("%d", &pMercadorias->qtAtual);
    getchar();

    printf("Digite a Descrição do Produto: ");
    gets(pMercadorias->descricao);

    FILE *arq = fopen("mercadorias.txt", "a");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    fwrite(pMercadorias,sizeof(*pMercadorias),1,arq);
    fclose(arq);
    printf("\nMercadoria cadastrada com sucesso!\n");
}

void listar(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");

    FILE *arq = fopen("mercadorias.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pMercadorias,sizeof(*pMercadorias),1,arq);
        if(verifica == 0)
            break;
        if(pMercadorias->nome[0] != '*'){
            printf("\n----------------MERCADORIA-----------------\n");
            printf("Código: %d\n", pMercadorias->cod);
            printf("Nome: %s\n", pMercadorias->nome);
            printf("Quantidade: %d\n", pMercadorias->qtAtual);
            printf("Descrição: %s\n", pMercadorias->descricao);
        }
    }
    fclose(arq);
}

int pesquisar(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    char descricao[201], *digitado;
    digitado = descricao;
    int i=0, contador=0, encontrou=0;

    printf("\n-----------------------PESQUISAR----------------------\n");
    printf("\nDigite a descricao do produto que deseja encontrar: ");
    gets(digitado);

    FILE *arq = fopen("mercadorias.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pMercadorias,sizeof(*pMercadorias),1,arq);
        if(verifica == 0)
            break;

        while (*digitado != '\0' && pMercadorias->descricao[i] != '\0' && *digitado == pMercadorias->descricao[i]) {
            *digitado++;
            i++;
        }

        if(*digitado == '\0' && pMercadorias->descricao[i] == '\0'){
            encontrou=1;
            printf("\n----------------MERCADORIA-----------------\n");
            printf("Código: %d\n", pMercadorias->cod);
            printf("Nome: %s\n", pMercadorias->nome);
            printf("Quantidade: %d\n", pMercadorias->qtAtual);
            printf("Descrição: %s\n", pMercadorias->descricao);
            break;
        }
        contador++;
    }
    fclose(arq);

    if(!encontrou){
        printf("\nNenhuma mercadoria foi encontrada\n");
        return -1;
    }
    else{
        return contador;
    }
}

void indisponiveis(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    int encontrou = 0;

    FILE *arq = fopen("mercadorias.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pMercadorias,sizeof(*pMercadorias),1,arq);
        if(verifica == 0)
            break;
        if(pMercadorias->nome[0] != '*'){
            if(pMercadorias->qtAtual<=0){
                encontrou = 1;
                printf("\n----------------MERCADORIA-----------------\n");
                printf("Código: %d\n", pMercadorias->cod);
                printf("Nome: %s\n", pMercadorias->nome);
                printf("Quantidade: %d\n", pMercadorias->qtAtual);
                printf("Descrição: %s\n", pMercadorias->descricao);
            }
        }
    }
    if(!encontrou)
        printf("\nNenhuma mercadoria foi encontrada\n");
    fclose(arq);
}

void alterarQuantidade(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    int nova=0;
    int encontrado = pesquisar(pMercadorias);

    FILE *arq = fopen("mercadorias.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------ALTERAR QUANTIDADE-----------\n");
        printf("Digite a nova quantidade: ");
        scanf("%d", &nova);
        pMercadorias->qtAtual = pMercadorias->qtAtual + nova;

        fseek(arq, encontrado*sizeof(*pMercadorias), 1);

        fwrite(pMercadorias, sizeof(*pMercadorias), 1, arq);
        printf("\nQuantidade alterada com sucesso!\n");
        printf("Nova Quantidade: %d", pMercadorias->qtAtual);
    }
    fclose(arq);
}

void alterar(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    int encontrado = pesquisar(pMercadorias);

    FILE *arq = fopen("mercadorias.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------ALTERAR MERCADORIAS-----------\n");
        printf("Digite o novo Código: ");
        scanf("%d", &pMercadorias->cod);
        getchar();

        printf("Digite o novo Nome: ");
        gets(pMercadorias->nome);

        printf("Digite a nova Quantidade: ");
        scanf("%d", &pMercadorias->qtAtual);
        getchar();

        printf("Digite a nova Descrição: ");
        gets(pMercadorias->descricao);

        fseek(arq, encontrado*sizeof(*pMercadorias), 1);

        fwrite(pMercadorias, sizeof(*pMercadorias), 1, arq);
        printf("\nMercadoria alterada com sucesso!\n");
    }
    fclose(arq);
}

void excluir(struct mercadoria *pMercadorias){
    setlocale(LC_ALL, "Portuguese");
    int encontrado = pesquisar(pMercadorias);

    FILE *arq = fopen("mercadorias.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n-------------EXCLUINDO MERCADORIAS---------------\n");
        pMercadorias->nome[0] = '*';
        fseek(arq, encontrado*sizeof(*pMercadorias), 1);
        fwrite(pMercadorias, sizeof(*pMercadorias), 1, arq);
        printf("\nMercadoria excluida com sucesso!\n");
    }
    fclose(arq);
}

void sair() {
    printf("\nVolte sempre <3\n");
    exit(0);
}

main(){
    setlocale(LC_ALL, "Portuguese");

    struct mercadoria mercadorias;
    struct mercadoria *pMercadorias;
    pMercadorias = &mercadorias;

    int opcao;
    do {
        printf("\n-----------------------MENU-----------------------\n");
        printf("\n1- Inserir produtos\n");
        printf("2- Listar todos os produtos\n");
        printf("3– Pesquisar uma mercadoria pela descrição\n");
        printf("4– Listar os produtos não disponíveis\n");
        printf("5– Alterar a quantidade atual\n");
        printf("6– Altera produtos\n");
        printf("7- Exclui produtos\n");
        printf("8– Saida\n");
        printf("\n- Escolha uma opção pelo seu número: ");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {
        case 1:
            inserir(pMercadorias);
            break;
        case 2:
            listar(pMercadorias);
            break;
        case 3:
            pesquisar(pMercadorias);
            break;
        case 4:
            indisponiveis(pMercadorias);
            break;
        case 5:
            alterarQuantidade(pMercadorias);
            break;
        case 6:
            alterar(pMercadorias);
            break;
        case 7:
            excluir(pMercadorias);
            break;
        case 8:
            sair();
            break;
        default:
            printf("\nValor invalido!\n");
        }
    } while(opcao!=8);
}
#endif // ex4
