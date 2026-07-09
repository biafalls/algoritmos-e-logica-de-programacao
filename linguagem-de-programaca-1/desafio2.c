#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

struct dados {
    char filme[51];
    int qtAtual;
    float preco;
    char data[8];
};

void registrarFilmes(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");
    printf("\n----------------Registrar Filmes-----------------\n");
    printf("\nDigite o nome do filme (até 50 caracteres): ");
    gets(pFilme->filme);
    printf("Digite a quantidade disponível do filme: ");
    scanf("%d", &pFilme->qtAtual);
    printf("Digite o preço: ");
    scanf("%f", &pFilme->preco);
    getchar();
    printf("Digite a data (mês/ano): ");
    gets(pFilme->data);

    FILE *arq = fopen("locadora.txt", "a");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    fwrite(pFilme,sizeof(*pFilme),1,arq);
    fclose(arq);
    printf("\nFilme registrado com sucesso!\n");
}

void listarFilmes(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");

    FILE *arq = fopen("locadora.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pFilme,sizeof(*pFilme),1,arq);
        if(verifica == 0)
            break;
        if(pFilme->filme[0] != '*'){
            printf("\n----------------Filme-----------------\n");
            printf("Nome: %s\n", pFilme->filme);
            printf("Quantidade: %d\n", pFilme->qtAtual);
            printf("Preço: R$ %.2f\n", pFilme->preco);
            printf("Data Lançamento: %s\n", pFilme->data);
        }
    }
    fclose(arq);
}

int pesquisarCompleto(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");
    char nome[51], *digitado;
    digitado = nome;
    int i=0, contador=0, encontrou=0;

    printf("\n-----------------------Pesquisa----------------------\n");
    printf("\nDigite o nome completo do filme que deseja encontrar: ");
    gets(digitado);

    FILE *arq = fopen("locadora.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pFilme,sizeof(*pFilme),1,arq);
        if(verifica == 0)
            break;

        while (*digitado != '\0' && pFilme->filme[i] != '\0' && *digitado == pFilme->filme[i]) {
            *digitado++;
            i++;
        }

        if(*digitado == '\0' && pFilme->filme[i] == '\0'){
            encontrou=1;
            printf("\n----------------Filme-----------------\n");
            printf("Nome: %s\n", pFilme->filme);
            printf("Quantidade: %d\n", pFilme->qtAtual);
            printf("Preço: R$ %.2f\n", pFilme->preco);
            printf("Data Lançamento: %s\n", pFilme->data);
            break;
        }
        contador++;
    }
    fclose(arq);

    if(!encontrou){
        printf("\nNenhum filme foi encontrado\n");
        return -1;
    }
    else{
        return contador;
    }
}

void pesquisarData(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");
    char data[8], *digitada;
    digitada = data;
    int i=0, encontrado=0;

    printf("\n-------------------------------Pesquisa-----------------------------\n");
    printf("\nDigite a data de lançamento do filme que deseja encontrar (mm/aaaa): ");
    gets(digitada);

    FILE *arq = fopen("locadora.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pFilme,sizeof(*pFilme),1,arq);
        if(verifica == 0)
            break;

        i=0;
        while (digitada[i] != '\0' && pFilme->data[i] != '\0' && digitada[i] == pFilme->data[i]) {
            i++;
        }

        if(digitada[i] == '\0' && pFilme->data[i] == '\0'){
            if(pFilme->filme[0] != '*'){
                encontrado=1;
                printf("\n----------------Filme-----------------\n");
                printf("Nome: %s\n", pFilme->filme);
                printf("Quantidade: %d\n", pFilme->qtAtual);
                printf("Preço: R$ %.2f\n", pFilme->preco);
                printf("Data Lançamento: %s\n", pFilme->data);
            }
        }
    }
    if(!encontrado)
    printf("\nNenhum filme foi encontrado\n");

    fclose(arq);
}

void listarPreco(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");
    float precoMin, precoMax;
    int encontrado=0;

    printf("\n----------------Listar por faixa de preco--------------\n");
    printf("\nDigite o preço mínimo: ");
    scanf("%f", &precoMin);
    printf("Digite o preço máximo: ");
    scanf("%f", &precoMax);

    printf("\n--------------------R$%.2f / R$%.2f--------------------\n",precoMin,precoMax);
    FILE *arq = fopen("locadora.txt", "r");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    while(1) {
        int verifica = fread(pFilme,sizeof(*pFilme),1,arq);
        if(verifica == 0)
            break;

        if(pFilme->preco <= precoMax && pFilme->preco >= precoMin){
            if(pFilme->filme[0] != '*'){
                encontrado=1;
                printf("\n--------Filme de R$%.2f-----------\n", pFilme->preco);
                printf("Nome: %s\n", pFilme->filme);
                printf("Quantidade: %d\n", pFilme->qtAtual);
                printf("Preço: R$ %.2f\n", pFilme->preco);
                printf("Data Lançamento: %s\n", pFilme->data);
            }
        }
    }
    if(!encontrado)
    printf("\nNenhum filme foi encontrado dentro dessa faixa de preço\n");

    fclose(arq);
}

void alterarQuantidade(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");
    int nova=0;

    int encontrado = pesquisarCompleto(pFilme);

    FILE *arq = fopen("locadora.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------Alterar Quantidade-----------\n");
        printf("Digite a nova quantidade: ");
        scanf("%d", &nova);
        pFilme->qtAtual = pFilme->qtAtual + nova;

        fseek(arq, encontrado*sizeof(*pFilme), 1);

        fwrite(pFilme, sizeof(*pFilme), 1, arq);
        printf("\nQuantidade alterada com sucesso!\n");
        printf("Nova Quantidade: %d", pFilme->qtAtual);
    }
    fclose(arq);
}

void alterarPreco(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");

    int encontrado = pesquisarCompleto(pFilme);

    FILE *arq = fopen("locadora.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------Alterar Preço do Filme-----------\n");
        printf("Digite o novo preço: ");
        scanf("%f", &pFilme->preco);

        fseek(arq, encontrado*sizeof(*pFilme), 1);

        fwrite(pFilme, sizeof(*pFilme), 1, arq);
        printf("\nPreço alterado com sucesso!\n");
    }
    fclose(arq);
}

void alterarDados(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");

    int encontrado = pesquisarCompleto(pFilme);

    FILE *arq = fopen("locadora.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n---------Alterar Dados do Filme-----------\n");
        printf("\nDigite o novo nome (até 50 caracteres): ");
        gets(pFilme->filme);

        printf("Digite a nova quantidade disponível: ");
        scanf("%d", &pFilme->qtAtual);

        printf("Digite o novo preço: ");
        scanf("%f", &pFilme->preco);
        getchar();

        printf("Digite a nova data de lançamento (mês/ano): ");
        gets(pFilme->data);

        fseek(arq, encontrado*sizeof(*pFilme), 1);

        fwrite(pFilme, sizeof(*pFilme), 1, arq);
        printf("\nFilme alterado com sucesso!\n");
    }
    fclose(arq);
}

void excluirFilme(struct dados *pFilme) {
    setlocale(LC_ALL, "Portuguese");

    int encontrado = pesquisarCompleto(pFilme);

    FILE *arq = fopen("locadora.txt", "r+");
    if(arq == NULL) {
        printf("\nErro ao abrir o arquivo\n");
        return 1;
    }

    if(encontrado != -1){
        printf("\n-------------Excluindo Filme---------------\n");
        pFilme->filme[0] = '*';
        fseek(arq, encontrado*sizeof(*pFilme), 1);
        fwrite(pFilme, sizeof(*pFilme), 1, arq);
        printf("\nFilme excluido com sucesso!\n");
    }
    fclose(arq);
}

void sair() {
    printf("\nVolte sempre <3\n");
    exit(0);
}

main() {
    setlocale(LC_ALL, "Portuguese");

    struct dados filmes;
    struct dados *pFilme;
    pFilme = &filmes;

    int opcao;
    do {
        printf("\n-----------------------MENU-----------------------\n");
        printf("\n1- Entrada de dados do filme\n");
        printf("2- Listar todos os filmes\n");
        printf("3– Pesquisar um filme pelo nome completo\n");
        printf("4– Pesquisar data de lançamento do filme (mês/ano)\n");
        printf("5– Listar filmes por faixa de preço\n");
        printf("6– Alterar quantidade em estoque pesquisado pelo nome completo\n");
        printf("7- Alterar preço pesquisado pelo nome completo\n");
        printf("8– Alterar dados pesquisado pelo nome completo\n");
        printf("9– Excluir filme pesquisado pelo nome completo\n");
        printf("10- Sair\n");
        printf("\n- Escolha uma opção pelo seu número: ");
        scanf("%d", &opcao);
        getchar();

        switch(opcao) {
        case 1:
            registrarFilmes(pFilme);
            break;
        case 2:
            listarFilmes(pFilme);
            break;
        case 3:
            pesquisarCompleto(pFilme);
            break;
        case 4:
            pesquisarData(pFilme);
            break;
        case 5:
            listarPreco(pFilme);
            break;
        case 6:
            alterarQuantidade(pFilme);
            break;
        case 7:
            alterarPreco(pFilme);
            break;
        case 8:
            alterarDados(pFilme);
            break;
        case 9:
            excluirFilme(pFilme);
            break;
        case 10:
            sair();
            break;
        default:
            printf("\nValor invalido!\n");
        }

    } while(opcao!=10);
}
