//COMPONENTE: BEATRIZ LIMA EVANGELISTA, THIAGO ALMEIDA DOS SANTOS SILVA

#include <stdio.h>
#include <locale.h>

int vetorA[50];
int vetorB[50];
int ParesDivisiveis5[50];
int vetorImpares[50];

int Cadastro(int k) {
    int i;
    for(i = 0; i < k; i++) {
        printf("Armazene um valor inteiro no vetor A [%d/%d]: ", i + 1, k);
        scanf("%d", &vetorA[i]);
    }

    for(i = 0; i < k; i++) {
        printf("Armazene um valor inteiro no vetor B [%d/%d]: ", i + 1, k);
        scanf("%d", &vetorB[i]);
    }
}

int Pares_Divisiveis5(int k) {
    int aux = 0;
    int i;
    for(i = 0; i < k; i++) {
        if(vetorA[i] % 2 == 0 && vetorA[i] % 5 == 0) {
            ParesDivisiveis5[aux] = vetorA[i];
            aux++;
        }

        if(vetorB[i] % 2 == 0 && vetorB[i] % 5 == 0) {
            ParesDivisiveis5[aux] = vetorB[i];
            aux++;
        }
    }
    return aux;
}

int Impares(int k) {
    int aux = 0;
    int i;

    for(i = 0; i < k; i++) {
        if(vetorA[i] % 2 != 0) {
            vetorImpares[aux] = vetorA[i];
            aux++;
        }

        if(vetorB[i] % 2 != 0) {
            vetorImpares[aux] = vetorB[i];
            aux++;
        }
    }

    return aux;
}

int Maior_NumPrimo(int k) {
    int PrimosA[50], PrimosB[50];
    int i;
    int j;
    int aux = 0;
    int qtdPrimosA = 0;
    int qtdPrimosB = 0;

    //Verificar os primos do vetorA;
    for(i = 0; i < k; i++) {
        aux = 0;
        if(vetorA[i] > 1) {
            for(j = 2; j < vetorA[i]; j++) {
                if(vetorA[i] % j == 0) {
                    aux = 2;
                }
            }
        } else {
            aux = 2;
        }

        if(aux !=2) {
            PrimosA[qtdPrimosA] = vetorA[i];
            qtdPrimosA++;
        }
    }

    //Verificar os primos do vetorB;
    for(i = 0; i < k; i++) {
        aux = 0;
        if(vetorB[i] > 1) {
            for(j = 2; j < vetorB[i]; j++) {
                if(vetorB[i] % j == 0) {
                    aux = 2;
                }
            }
        } else {
            aux = 2;
        }

        if(aux !=2) {
            PrimosB[qtdPrimosB] = vetorB[i];
            qtdPrimosB++;
        }

    }

    int maiorA = PrimosA[0];
    int maiorB = PrimosB[0];

    //Verificar maior do A
    for(i = 1; i < qtdPrimosA; i++) {
        if(maiorA < PrimosA[i]) {
            maiorA = PrimosA[i];
        }
    }

    //Verificar maior do B
    for(i = 1; i < qtdPrimosB; i++) {
        if(maiorB < PrimosB[i]) {
            maiorB = PrimosB[i];
        }
    }

    if(maiorA >= maiorB) {
        return maiorA;
    } else {
        return maiorB;
    }

}

main() {
    setlocale(LC_ALL, "Portuguese");
    int k;
    int i;

    do {
        printf("\nEscreva um valor entre 5 e 50: ");
        scanf("%d", &k);

        if(k < 5 || k > 50) {
            printf("O valor não está entre 5 e 50.\n");
        }
    } while(k < 5 || k > 50);

    Cadastro(k);
    int qtdParesD5 = Pares_Divisiveis5(k);
    int qtdImpares = Impares(k);
    int maiorNumero = Maior_NumPrimo(k);

    printf("\n");
    for(i = 0; i < k; i++) {
        printf("vetorA [%d/%d]: %d", i + 1, k, vetorA[i]);
        printf(" | vetorB [%d/%d]: %d\n", i + 1, k, vetorB[i]);
    }

    if(qtdParesD5 == 0) {
        printf("\nNão existe pares divisiveis por 5 nos vetores A e B");
    } else {
        printf("\nPares divisiveis por 5 dos vetores A e B:");
        for(i = 0; i < qtdParesD5; i++) {
            printf("\nParesDivisiveis5[%d/%d]: %d", i + 1, qtdParesD5, ParesDivisiveis5[i]);
        }
    }

    if(qtdImpares == 0) {
        printf("\nNão existe impares nos vetores A e B");
    } else {
        printf("\n\nImpares dos vetores A e B:");
        for(i = 0; i < qtdImpares; i++) {
            printf("\nvetorImpares[%d/%d]: %d", i + 1, qtdImpares, vetorImpares[i]);
        }
    }

    if(maiorNumero == 0) {
        printf("\nNão existe números primos");
    } else {
        printf("\n\nO maior número primo é: %d", maiorNumero);
        if(maiorNumero % 2 == 0) {
            printf("\nNão existe números primos impares.");
        }
    }
}

