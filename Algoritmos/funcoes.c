#include <stdio.h>
#include <locale.h>
#define ex1Aula
int A[20], B[20];
 #ifdef ex1Aula
main(){
    setlocale(LC_ALL, "Portuguese");
    int k = 0;
    float media = 0;
    do{
        printf("Digite a quantidade de números (no mínimo 3 e no máximo 10) que você deseja guardar\n");
        scanf("%d", &k);
        printf("\n");
    }while(k<3||k>10);
    guardar(k);
    mediaImpares(k);
    media= mediaImpares(k);
    if (media==0)
     {
         printf("Não foi digitado nenhum número ímpar\n");
     }
     else
     {
         printf("A média dos números impares é %f\n",media);
     }
}
#endif // ex1Aula

guardar(int k){
    for(int i=0;i<k;i++){
        printf("Digite um número a ser guardado na posição %d \n", i);
        scanf("%d", &A[i]);
    }
}

int mediaImpares(int k){
    int soma = 0, c = 0;
    float media = 0;
    for(int i = 0; i<k; i++){
        if(A[i]%2 == 1){
            soma = soma + A[i];
            c++;
        }
        if(c!=0)
            media=soma/c;

        return media;
    }
}

#ifdef ex2Aula
main(){
    setlocale(LC_ALL, "Portuguese");
    int k = 0, maior = 0;
    do{
        printf("Digite a quantidade de números (no mínimo 5 e no máximo 50) que você deseja guardar\n");
        scanf("%d", &k);
        printf("\n");
    }while(k<5||k>50);
    guardar(k);
    maior = maiorNumero(k);
    printf("O maior número é %d\n", maior);
    exiba_Posicoes_Maior(k,maior);
}
#endif // ex2Aula

int maiorNumero(int k){
    int maior= A[0];
    for(int i=1;i<k;i++){
        if(A[i]>maior)
            maior = A[i];
    }

    return maior;
}

exiba_Posicoes_Maior(int k, int maior){
    for(int i=0;i<k;i++){
        if(A[i]==maior)
            printf("Posição = %d\n",i);
    }
}

#ifdef ex3Aula
main(){
    setlocale(LC_ALL, "Portuguese");
    int k = 0;
    do{
        printf("Digite a quantidade de números (maior que 4 e menor ou igual a 50) que você deseja guardar\n");
        scanf("%d", &k);
    }while(k<5||k>20);
    guardar(k);
    trocaValores(k);
}
#endif // ex3Aula

trocaValores(int k){
    int v = k-1;
    for(int i=0;i<k;i++){
        B[v]=A[i];
        v--;}
    for(int i=0;i<k;i++)
        printf("A[%d] = %d B[%d] = %d\n", i,A[i],i,B[i]);
}
