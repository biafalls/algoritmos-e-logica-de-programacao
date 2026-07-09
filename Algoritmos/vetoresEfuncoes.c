//Beatriz Lima Evangelista - manha
#include <stdio.h>
#include <locale.h>

int A[20], B[20], C[20], D[20];

float Media_Multiplo11(int indiceC);

main(){
    setlocale(LC_ALL, "Portuguese");
    int k=0, i, indiceC, indiceD, menorMult;
    float mediaMult;
    do{
        printf("Digite a quantidade de termos que você deseja guardar\n");
        printf("Essa quantidade deve ser maior ou igual a 5 e menor ou igual a 20\n");
        scanf("%d",&k);
        if(k<5 || k>20)
            printf("Quantidade Inválida\n");
    }while(k<5||k>20);

    Armazena_AB(k);
    system("cls");

    printf("Vetores A e B:\n");
    for(i=0 ; i<k; i++)
        printf("A[%d]=%d  B[%d]=%d\n", i, A[i], i, B[i]);

    indiceC = Armazena_C(k);
    printf("\nVetor C:\n");
    for(i=0 ; i<indiceC; i++)
        printf("C[%d]=%d\n", i, C[i]);

    indiceD = Armazena_D(k);
    printf("\nVetor D:\n");
    for(i=0 ; i<indiceD; i++)
        printf("D[%d]=%d\n", i, D[i]);

    menorMult= Menor_Multiplo5(indiceD);
    if (menorMult == -1)
        printf("\nNão existe múltiplo de 5 no vetor D\n");
    else
    printf("\nO menor múltiplo de 5 no vetor D é: %d\n", menorMult);

    mediaMult = Media_Multiplo11(indiceC);
    if (mediaMult == 0)
    printf("Não existe múltiplo de 11 no vetor C\n");
    else
    printf("A média dos multiplos de 11 do vetor C é: %2.f\n", mediaMult);
}

Armazena_AB(int k){
    int i;
    printf("Alimentação vetor A[]:\n");
    for(i=0 ; i<k ; i++){
        printf("Digite um número a ser guardado no vetor A na posição %d \n", i);
        scanf("%d", &A[i]);
    }
    printf("\nAlimentação vetor B[]:\n");
    for(i=0;i<k;i++){
        printf("Digite um número a ser guardado no vetor B na posição %d \n", i);
        scanf("%d", &B[i]);
    }
}

int Armazena_C(int k){
    int i, indiceC = 0;
    for (i=0 ; i<k; i++){
         if (i % 2 != 0) {
            C[indiceC] = A[i];
            indiceC++;
            C[indiceC] = B[i];
            indiceC++;
         }
    }
    return indiceC;
}

int Armazena_D(int k){
    int i, indiceD = 0;
    for (i=0 ; i<k; i++){
         if (i % 2 == 0) {
            D[indiceD] = A[i];
            indiceD++;
            D[indiceD] = B[i];
            indiceD++;
        }
    }
    return indiceD;
}

int Menor_Multiplo5(int d){
    int i, menor_multiplo = -1;
    for(i=0;i<d;i++){
        if(D[i] % 5 == 0){
            if(menor_multiplo > D[i] || menor_multiplo == -1)
            menor_multiplo = D[i];
        }
    }
    return menor_multiplo;
}

float Media_Multiplo11(int indiceC){
    int i, c = 0;
    float media = 0, soma;
    for(i = 0; i<indiceC; i++){
        if(C[i]%11 == 0){
            soma += C[i];
            c++;
        }
    }
        if(c!=0)
            media=soma/c;

    return media;
}
