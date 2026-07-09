#include <stdio.h>
#include <locale.h>

char filme[3][25];
int quantidade[3];

void lerDados();
void salvarDados();
void registrarFilmes();
void listarFilmes();
void pesquisarCompleto();
void pesquisarLetra();
void alterarFilme();
void excluirFilme();
void sair();

main(){
    setlocale(LC_ALL, "Portuguese");
    int opcao;
    lerDados();
    do{
        printf("\n --Menu-- ");
        printf("\n1 – Registrar filmes.\n2 – Listar todos os filmes.\n3 – Pesquisar um filme pelo nome completo.");
        printf("\n4 – Pesquisar os filmes pela primeira letra.\n5 – Alterar dados. Pesquisando pelo nome completo.\n6 – Excluir dados. Pesquisando pelo nome completo.\n7 - Sair");
        printf("\nEscolha uma opção pelo seu número: ");
        scanf("%d", &opcao);
        getchar();
        if(opcao<1||opcao>7){
            printf("\nEscolha uma opção existente!\n");
        }
        else{
            switch(opcao){
            case 1:
                registrarFilmes();
                break;
            case 2:
                listarFilmes();
                break;
            case 3:
                pesquisarCompleto();
                break;
            case 4:
                pesquisarLetra();
                break;
            case 5:
                alterarFilme();
                break;
            case 6:
                excluirFilme();
                break;
            case 7:
                sair();
                break;
            default:
                printf("Valor invalido!\n");
            }
        }

    }while(opcao!=7);
}

void lerDados() {
    int i;
    FILE *arq = fopen("filmes.txt", "r");
    if (arq != NULL) {
        fread(filme, sizeof(filme), 1, arq);
        fread(quantidade, sizeof(quantidade), 1, arq);
        fclose(arq);
    } else {
        for (i = 0; i < 3; i++) {
            filme[i][0] = '\0';
            quantidade[i] = 0;
        }
    }
}

void salvarDados(){
    int i;
    FILE *arq = fopen("filmes.txt", "w");
    if (arq != NULL) {
        fwrite(filme, sizeof(filme), 1, arq);
        fwrite(quantidade, sizeof(quantidade), 1, arq);
        fclose(arq);
    } else {
        printf("Erro ao abrir o arquivo\n");
    }
}

void registrarFilmes(){
    int i;
    printf("\n --Registro de Filmes--\n");
    for(i=0;i<3;i++){
        printf("Digite o nome do filme %d: ", i + 1);
        gets(filme[i]);
        printf("Digite a quantidade disponível filme %d: ", i + 1);
        scanf("%d", &quantidade[i]);
        getchar();
    }
    salvarDados();
    printf("\nFilmes cadastrados com sucesso\n");
}

void listarFilmes(){
    int i;
    lerDados();
    printf("\n --Catálogo de Filmes--\n");
    for(i=0;i<3;i++){
        if(filme[i][0]!='*'){
            printf("%d. %s - Quantidade: %d\n", i+1, filme[i], quantidade[i]);
        }
    }
}

void pesquisarCompleto(){
    char nome[25];
    int i,j;
    printf("\n --Pesquisa pelo Nome Completo--\n");
    printf("Digite o nome do filme que deseja encontrar: ");
    gets(nome);
    for(j=0;j<3;j++){
        for(i=0;nome[i]!='\0';i++){
            if(nome[i]!=filme[j][i]){
            break;
            }
        }
        if(nome[i]=='\0'&&filme[j][i]=='\0'){
            printf("\n--Filme Encontrado--\n");
            printf("%s - Quantidade: %d\n",filme[j], quantidade[j]);
            break;
        }
    }
    if(j == 3)
    printf("Nenhum filme foi encontrado \n");

}

void pesquisarLetra(){
    char letra;
    int i, c=0;
    printf("\n --Pesquisa pela Primeira Letra--\n");
    printf("Digite a primeira letra do filme que deseja encontrar: ");
    scanf("%c",&letra);
    for(i=0;i<3;i++){
        if(letra==filme[i][0]){
            printf("\n--Filme Encontrado--\n");
            printf("%s - Quantidade: %d\n",filme[i], quantidade[i]);
        }
        else c++;
    }
     if(c == 3)
        printf("Nenhum filme foi encontrado \n");
}

alterarFilme(){
    char nome[25];
    int i,j;
    printf("\n --Alterar Filme pesquisando pelo Nome Completo--\n");
    printf("Digite o nome do filme que deseja alterar: ");
    gets(nome);
    for(j=0;j<3;j++){
        for(i=0;nome[i]!='\0';i++){
            if(nome[i]!=filme[j][i]){
            break;
            }
        }
        if(nome[i]=='\0'&&filme[j][i]=='\0'){
            printf("\nDados Atuais: %s - Quantidade: %d\n",filme[j], quantidade[j]);
            printf("\nDigite novo nome: ");
            gets(filme[j]);
            printf("Digite a nova quantidade: ");
            scanf("%d", &quantidade[j]);
            printf("\nNovos dados: %s - Quantidade: %d\n",filme[j], quantidade[j]);
            salvarDados();
            break;
        }
    }
    if(j == 3)
    printf("Nenhum filme foi encontrado \n");
}

excluirFilme(){
    char nome[25];
    int i,j;
    printf("\n --Excluir Filme pesquisando pelo Nome Completo--\n");
    printf("Digite o nome do filme que deseja excluir: ");
    gets(nome);
    for(j=0;j<3;j++){
        for(i=0;nome[i]!='\0';i++){
            if(nome[i]!=filme[j][i]){
            break;
            }
        }
        if(nome[i]=='\0'&&filme[j][i]=='\0'){
            printf("\nDados que serão excluidos: %s - Quantidade: %d\n",filme[j], quantidade[j]);
            filme[j][0]='*';
            printf("Dados Excluidos com Sucesso\n");
            salvarDados();
            break;
        }
    }
    if(j == 3)
    printf("Nenhum filme foi encontrado \n");
}
void sair(){
    printf("\n Volte sempre <3\n");
    exit(0);
}
