#define ex4
#include <stdio.h>
#include <locale.h>
#include <math.h>

#ifdef ex1
main()
{
    int i,contador=0;
    float vetA[12];
    setlocale(LC_ALL,"Portuguese");
    printf("Alimentação do vetor\n");
    for(i=0;i<12;i++){
        printf("Digite um número positivo\n");
        scanf("%f", &vetA[i]);
        while(vetA[i]<=0){
            printf("O número deve ser maior e diferente de 0\n");
            scanf("%f", &vetA[i]);
        }
    }
    system("cls");
    system("pause");
    printf("Exibição dos números maiores que 121\n");
    for(i=0;i<12;i++){
        if(vetA[i]>121){
            printf("%.1f\n",vetA[i]);
            contador++;
        }
    }
    if(contador==0)
        printf("Nenhum número maior que 121 foi digitado\n");
}
#endif

#ifdef ex2
main(){
    int i;
    float vetA[8],vetB[8];
    setlocale(LC_ALL,"Portuguese");
    printf("Alimentação do vetor\n");
    for(i=0; i<8; i++){
        printf("Digite um número qualquer\n");
        scanf("%f", &vetA[i]);
    }
    for(i=0; i<8; i++){
        vetB[i]= vetA[i]*3;
    }
    system("cls");
    system("pause");
    printf("Exibição dos números vezes 3\n");
    for(i=0; i<8; i++){
        printf("%.1f x 3 = %.1f\n",vetA[i], vetB[i]);
    }
}
#endif // ex2

#ifdef ex3
main(){
    int i;
    float vetN[6], vetQ[6], soma;
    setlocale(LC_ALL,"Portuguese");
    do{
        for(i=0; i<6; i++){
            printf("Digite um número negativo\n");
            scanf("%f", &vetN[i]);
            while(vetN[i]>=0){
            printf("O número digitado deve ser negativo\n");
            scanf("%f", &vetN[i]);
            }
        }
        for(i=0; i<6; i++){
            vetQ[i]= pow(vetN[i], 2);
            soma += vetQ[i];
        }
        if(soma<1000){
            printf("A soma dos quadrados deve ser maior que 1000\n");
            system("pause");
            system("cls");
        }
        else{
            printf("A soma dos quadrados é %.1f\n", soma);
        }
    }while(soma<1000);
}
#endif // ex3

#ifdef ex4
main(){
    int i, c=0,vetP[10], maior;
    setlocale(LC_ALL,"Portuguese");
    for(i=0;i<10;i++){
        printf("Digite um número positivo\n");
        scanf("%d", &vetP[i]);
        while(vetP[i]<=0){
            printf("O número deve ser maior e diferente de 0\n");
            scanf("%d", &vetP[i]);
        }
    }
    maior= vetP[0];
    for(i=1;i<10;i++){
        if(vetP[i]>maior)
            maior = vetP[i];
    }
    printf("Números digitados:\n");
    for(i=0;i<10;i++){
        printf("%d \n", vetP[i]);
        if(vetP[i]==maior)
            c++;
    }
    printf("O maior número é %d\n", maior);
     if(c>1)
        printf("O número apareceu %d vezes \n", c);
     else
        printf("O número apareceu %d vez \n", c);
    for(i=0;i<10;i++){
        if(vetP[i]==maior)
            printf("O número apareceu na posição %d \n", i);
    }
}
#endif // ex4


