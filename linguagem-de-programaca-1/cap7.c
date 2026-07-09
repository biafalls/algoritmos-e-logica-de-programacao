#include <stdio.h>
#include <locale.h>
#define ex1

#ifdef ex1
struct variaveis{
    char ch;
    int in;
    long lo;
    float fl;
    double d;
    unsigned char uc;
    unsigned int ui;
    unsigned long ul;
};

struct variaveis v;

receberValores(){
        printf("Digite um caractere: ");
        scanf(" %c", &v.ch);
        printf("Digite um valor int: ");
        scanf("%d", &v.in);
        printf("Digite um valor long: ");
        scanf("%ld", &v.lo);
        printf("Digite um valor float: ");
        scanf("%f", &v.fl);
        printf("Digite um valor double: ");
        scanf("%f", &v.d);
        printf("Digite um valor unsigned char: ");
        scanf(" %c", &v.uc);
        printf("Digite um valor unsigned int: ");
        scanf("%u", &v.ui);
        printf("Digite um valor unsigned long: ");
        scanf("%lu", &v.ul);
}

main(){
    char continuar;
    do{
        receberValores();
        printf("\n        10        20        30        40        50        60        70\n");
        printf("1234567890123456789012345678901234567890123456789012345678901234567890\n");
        printf("    %-1c         %-10d%-11ld         %-8.1e            %-9.1e\n", v.ch, v.in, v.lo, v.fl, v.d);
        printf("          %-1c                  %-10u          %-10lu\n", v.uc, v.ui, v.ul);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex1

#ifdef ex2
struct dados{
    char nome[25];
    char end[50];
    char cidade[25];
    char estado[20];
    char cep[10];
};

struct dados dados[4] /*= {"Beatriz","Comendador Martins","Santos","São Paulo", "11015-531",
                        "Mariana","Conselheiro Nebias","Santos","São Paulo", "11032-332",
                        "Rhuan","Professor","Santos","São Paulo", "11087-100",
                        "Julia","Doutor","Santos","São Paulo", "11034-323"}*/;

receberDados(){
    setlocale(LC_ALL, "Portuguese");
    int i;
    printf("\nCadastro de Pessoas\n");
    for(i=0;i<4;i++){
        printf("Digite o nome: ");
        gets(dados[i].nome);
        printf("Digite o endereço: ");
        gets(dados[i].end);
        printf("Digite a cidade: ");
        gets(dados[i].cidade);
        printf("Digite o estado: ");
        gets(dados[i].estado);
        printf("Digite o cep: ");
        gets(dados[i].cep);
        printf("\n");
    }
}

imprimirDados(){
    setlocale(LC_ALL, "Portuguese");
    int i;
    printf("\nImprimindo os Dados\n");
    for(i=0;i<4;i++){
        printf("Nome: %s\n", dados[i].nome);
        printf("Endereço: %s - CEP: %s\n", dados[i].end, dados[i].cep);
        printf("Cidade: %s - Estado: %s\n", dados[i].cidade, dados[i].estado);
        printf("\n");
    }
}

main(){
    setlocale(LC_ALL, "Portuguese");
    int opcao;
    do{
        printf("Menu\n");
        printf("1- Cadastrar Pessoas\n");
        printf("2 - Imprimir dados\n");
        printf("3- Sair\n");
        printf("Escolha uma das opções a cima: ");
        scanf("%d", &opcao);
        getchar();
        switch(opcao){
            case 1:
                receberDados();
                break;
            case 2:
                imprimirDados();
                break;
            case 3:
                printf("\nObrigado volte sempre!\n");
                exit(0);
            default:
                printf("\nEssa opção não existe\n");
                break;
        }
    }while(opcao!=3);
}
#endif // ex2

#ifdef ex3
struct data {
    int dia;
    int mes;
    int ano;
};

struct data d[2];

int calcularDias() {
    int totalDias1 = 0, totalDias2 = 0;

    totalDias1 = (d[0].ano * 365) + ((d[0].mes - 1) * 30) + d[0].dia;
    totalDias2 = (d[1].ano * 365) + ((d[1].mes - 1) * 30) + d[1].dia;

    return totalDias2 - totalDias1;
}

main() {
    char continuar;
    setlocale(LC_ALL, "Portuguese");

    do {
        for (int i = 0; i < 2; i++) {
            printf("\nDigite a %d° data (dia mês ano): ", i + 1);
            scanf("%d %d %d", &d[i].dia, &d[i].mes, &d[i].ano);
        }

        int diferenca = calcularDias();
        printf("\nDiferença de dias entre as datas: %d dias\n", diferenca);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
    printf("Obrigado volte sempre!\n");
}
#endif // ex3

#ifdef ex4
struct pessoa{
    char nome[25];
    float peso;
    float altura;
};

struct pessoa p[4];

receberDados(){
    setlocale(LC_ALL, "Portuguese");
    int i;
    printf("\nRegistro dos Pacientes\n");
    for(i=0;i<4;i++){
        printf("Digite o nome: ");
        gets(p[i].nome);
        printf("Digite o peso: ");
        scanf("%f", &p[i].peso);
        printf("Digite a altura: ");
        scanf("%f", &p[i].altura);
        printf("\n");
        getchar();
    }
}

imprimirDados(){
    setlocale(LC_ALL, "Portuguese");
    int i;
    printf("\nLista de Pacientes\n");
    for(i=0;i<4;i++){
        printf("Nome: %s\n", p[i].nome);
        printf("Peso: %.2f - Altura: %.2f\n", p[i].peso, p[i].altura);
        printf("\n");
    }
}

calcularIMC(){
    int i; float imc;
    printf("\nCalculo do IMC\n");
    imc = 70/(1.70*1.70);
    for(i=0;i<4;i++){
        printf("%s\n", p[i].nome);
        imc = p[i].peso/(p[i].altura*p[i].altura);
        printf("IMC = %.2f\n", imc);
        printf("\n");
    }
}

main(){
    setlocale(LC_ALL, "Portuguese");
    int opcao;
    do{
        printf("Menu\n");
        printf("1- Cadastrar Dados\n");
        printf("2 - Imprimir dados\n");
        printf("3 - Calcular IMC\n");
        printf("4- Sair\n");
        printf("Escolha uma das opções a cima: ");
        scanf("%d", &opcao);
        getchar();
        switch(opcao){
            case 1:
                receberDados();
                break;
            case 2:
                imprimirDados();
                break;
            case 3:
                calcularIMC();
                break;
            case 4:
                printf("\nObrigado volte sempre!\n");
                exit(0);
            default:
                printf("\nEssa opção não existe\n");
                break;
        }
    }while(opcao!=4);
}
#endif // ex4
