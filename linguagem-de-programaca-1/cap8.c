#include <stdio.h>
#include <locale.h>
#define ex1

#ifdef ex1
main(){
    char c, *pc;
    int i, *pi;
    long l, *pl;
    unsigned u, *pu;
    float f, *pf;
    double d, *pd;
    unsigned long ul, *pul;
    unsigned char uc, *puc;

    pc = &c;
    pi = &i;
    pl = &l;
    pu = &u;
    pf = &f;
    pd = &d;
    pul = &ul;
    puc = &uc;

    char continuar;
    do{
        printf("Digite um caractere: ");
        scanf(" %c", pc);
        printf("Digite um valor int: ");
        scanf("%d", pi);
        printf("Digite um valor long: ");
        scanf("%ld", pl);
        printf("Digite um valor unsigned: ");
        scanf("%u", pu);
        printf("Digite um valor float: ");
        scanf("%f", pf);
        printf("Digite um valor double: ");
        scanf("%f", pd);
        printf("Digite um valor unsigned long: ");
        scanf("%lu", pul);
        printf("Digite um valor unsigned char: ");
        scanf(" %c", puc);

        printf("        10        20        30        40        50        60\n");
        printf("123456789012345678901234567890123456789012345678901234567890\n");
        printf("    %-10d          %-11ld         %-10u\n", *pi, *pl, *pu);
        printf("              %-8.1e            %-9.1e           %-1c\n", *pf, *pd, *pc);
        printf("         %-10lu          %-1c\n", *pul, *puc);

        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex1

#ifdef ex2
char a[11], b[11];

int comparacao(){
    setlocale(LC_ALL, "Portuguese");
    int i;
    char *p1, *p2;
    p1 = a;
    p2 = b;
     while (*p1 != '\0' && *p2 != '\0')
    {
        if (*p1 != *p2)
            return 0;
        p1++;
        p2++;
    }
    if(*p1=='\0'&&*p2=='\0')
        return 1;
    else
        return 0;
}

main(){
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do{
        printf("Escreva uma palavra que contenha até 10 caracteres: ");
        scanf(" %s", &a);
        printf("Escreva outra palavra que contenha até 10 caracteres: ");
        scanf(" %s", &b);
        if(comparacao()==1)
            printf("As strings são iguais");
        else
            printf("As strings são diferentes");

        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex2

#ifdef ex3
char vetor[13]={'b', 'd', 'f', 'h', 'j', 'k', 'm', 'o', 'q', 's', 'u', 'w', 'y'};
encontra(char *digitado){
    int i;
    for(i=0;i<13;i++){
        if(*digitado == vetor[i])
            return 1;
    }
    return 0;
}

main(){
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do{
        char letra, *p;
        p = &letra;
        printf("Digite uma letra: ");
        scanf(" %c", p);
        if(encontra(p))
            printf("A letra '%c' está presente no vetor\n", *p);
        else
            printf("A letra '%c' não está presente no vetor\n", *p);

        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex3

#ifdef ex4
main(){
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do{
        int num=0, soma=0, quantidade=0, *pnum, *psoma, *pq;
        pnum = &num;
        psoma = &soma;
        pq = &quantidade;
        while(*pnum>=0){
            printf("Digite um número inteiro positivo (números negativos encerram o programa): ");
            scanf("%d", pnum);
            if(*pnum<0)
                break;
                *psoma += *pnum;
                *pq += 1;
        }
        if(*pq>0){
            float media = (float)*psoma / *pq;
            printf("A média dos números é: %.2f\n", media);
        }else{
            printf("Nenhum número positivo foi digitado.\n");
        }

        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex4

#ifdef ex5
struct dados{
    char nome[25];
    char end[50];
    char cidade[25];
    char estado[20];
    char cep[10];
};

struct dados dadosPessoais[4];

receberDados(){
    setlocale(LC_ALL, "Portuguese");
    struct dados *pDados;
    pDados = &dadosPessoais[0];

    int i;
    printf("Cadastro de Pessoas\n");
    for(i=0;i<4;i++){
        printf("Digite o nome: ");
        gets((pDados+i)->nome);
        printf("Digite o endereço: ");
        gets((pDados+i)->end);
        printf("Digite a cidade: ");
        gets((pDados+i)->cidade);
        printf("Digite o estado: ");
        gets((pDados+i)->estado);
        printf("Digite o cep: ");
        gets((pDados+i)->cep);
        printf("\n");
    }
}

main(){
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do{
        struct dados *pDados;
        pDados = &dadosPessoais[0];

        receberDados();
        int i;
        printf("\nImprimindo os Dados\n");
        for(i=0;i<4;i++){
            printf("Nome: %s\n", (pDados+i)->nome);
            printf("Endereço: %s - CEP: %s\n", (pDados+i)->end, (pDados+i)->cep);
            printf("Cidade: %s - Estado: %s\n", (pDados+i)->cidade, (pDados+i)->estado);
            printf("\n");
        }

        printf("Deseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex5

#ifdef ex6
struct data {
    int dia;
    int mes;
    int ano;
};

int calcularDias(struct data *pDatas) {
    int totalDias1 = 0, totalDias2 = 0;

    totalDias1 = (pDatas[0].ano * 365) + ((pDatas[0].mes - 1) * 30) + pDatas[0].dia;
    totalDias2 = (pDatas[1].ano * 365) + ((pDatas[1].mes - 1) * 30) + pDatas[1].dia;

    return totalDias2 - totalDias1;
}

main() {
    char continuar;
    setlocale(LC_ALL, "Portuguese");

    struct data datas[2];
    struct data *pDatas;
    pDatas = datas;

    do {
        for (int i = 0; i < 2; i++) {
            printf("\nDigite a %d° data (dia mês ano): ", i + 1);
            scanf("%d %d %d", &pDatas[i].dia, &pDatas[i].mes, &pDatas[i].ano);
        }

        int diferenca = calcularDias(pDatas);
        printf("\nDiferença de dias entre as datas: %d dias\n", diferenca);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
    printf("Obrigado volte sempre!\n");
}
#endif // ex6
