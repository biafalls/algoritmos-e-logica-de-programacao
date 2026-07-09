#include <stdio.h>
#include <locale.h>
#define ex1

#ifdef ex1
int crescente[10];
main(){
    setlocale(LC_ALL, "Portuguese");
    int i,j, num;
    char continuar;
    do{
        for(i=0;i<10;i++){
            printf("Digite o número %d: ", i+1);
            scanf("%d", &num);
            j = i - 1;
            while (j >= 0 && crescente[j] > num) {
                crescente[j + 1] = crescente[j];
                j--;
            }
            crescente[j + 1] = num;
        }
        system("cls");
        printf("Numeros ordenados em ordem crescente: \n");
        for(i=0;i<10;i++){
            printf("crescente[i] = %d\n", crescente[i]);
        }
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        system("cls");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}
#endif // ex1

#ifdef ex2
main(){
    short s[3];
    long l[3];
    int i[3];
    float f[3];
    double d[3];
    char c[3];
    char continuar;
    int indice;

    do{
        for(indice=0;indice<3;indice++){
            printf("Digite um valor short[%d]: ", indice);
            scanf("%hd", &s[indice]);
            printf("Digite um valor long[%d]: ", indice);
            scanf("%ld", &l[indice]);
            printf("Digite um valor int[%d]: ", indice);
            scanf("%d", &i[indice]);
            printf("Digite um valor float[%d]: ", indice);
            scanf("%f", &f[indice]);
            printf("Digite um valor double[%d]: ", indice);
            scanf("%lf", &d[indice]);
            printf("Digite um caractere[%d]: ", indice);
            scanf(" %c", &c[indice]);
        }
        printf("        10        20        30        40        50        60\n");
        printf("12345678901234567890123456789012345678901234567890123456789012345\n");
        for(indice=0;indice<3;indice++){
            printf("  %-11hd         %-17ld   %-11d\n", s[indice], l[indice], i[indice]);
            printf("            %-8.1e            %-9.1e           %c\n", f[indice], d[indice], c[indice]);
        }
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        system("cls");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex2

#ifdef ex3
main(){
    int num[10];
    setlocale(LC_ALL, "Portuguese");
    int i, impares[10], pares[10];
    char continuar;
    do{
        for(i=0;i<10;i++){
            printf("Digite o número %d: ", i+1);
            scanf("%d", &num[i]);
        }
        system("cls");
        printf("Valores digitados:\n");
        for(i=0;i<10;i++){
            printf("num[%d] = %d\n", i,num[i]);
        }

        printf("\nImpares\n");
        for(i=0;i<10;i++){
            if(num[i]%2!=0){
                impares[i]=num[i];
                printf("impares[%d] = %d\n", i,impares[i]);
            }
        }

        printf("\nPares\n");
        for(i=0;i<10;i++){
            if(num[i]%2==0){
                pares[i]=num[i];
                printf("pares[%d] = %d\n", i,pares[i]);
            }
        }
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        system("cls");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}
#endif // ex3

#ifdef ex4
main(){
    int num[10];
    setlocale(LC_ALL, "Portuguese");
    int i, impares[10], pares[10];
    char continuar;
    do{
        for(i=0;i<10;i++){
            printf("Digite o número %d: ", i+1);
            scanf("%d", &num[i]);
        }
        system("cls");
        printf("Valores digitados:\n");
        for(i=0;i<10;i++){
            printf("num[%d] = %d\n", i,num[i]);
        }

        printf("\nImpares\n");
        for(i=0;i<10;i++){
            if(num[i]%2!=0){
                impares[i]=num[i];
                printf("impares[%d] = %d\n", i,impares[i]);
            }
        }

        printf("\nPares\n");
        for(i=0;i<10;i++){
            if(num[i]%2==0){
                pares[i]=num[i];
                printf("pares[%d] = %d\n", i,pares[i]);
            }
        }
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        system("cls");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}
#endif // ex4

#ifdef ex5
main(){
       int vetor1[2][3], vetor2[2][3], resultado[2][3];
       int i, j;
       char continuar;
       do{
        printf("Digite os elementos da primeira matriz:\n");
        for (i=0;i<2;i++){
            for (j=0;j<3;j++){
                printf("Vetor1[%d][%d]: ", i, j);
                scanf("%d", &vetor1[i][j]);
            }
        }
        printf("Digite os elementos da segunda matriz:\n");
        for (i=0;i<2;i++){
            for (j=0;j<3;j++){
                printf("Vetor2[%d][%d]: ", i, j);
                scanf("%d", &vetor2[i][j]);
            }
        }
        for (i=0;i<2;i++){
            for (j=0;j<3;j++){
                resultado[i][j]=vetor1[i][j]+vetor2[i][j];
            }
        }
        printf("\nResultados da soma:\n");
        for (i=0;i<2;i++){
            for (j=0;j<3;j++){
                printf("Resultado[%d][%d]: %d + %d = %d\n", i, j, vetor1[i][j], vetor2[i][j], resultado[i][j]);
            }
        }
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        system("cls");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}
#endif // ex5
