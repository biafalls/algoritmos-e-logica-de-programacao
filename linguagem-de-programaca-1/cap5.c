#define ex1
#include <stdio.h>
#include <locale.h>

#ifdef ex1
int compararStrings();

char str1[11];
char str2[11];

main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do {
        puts("Digite a primeira string (maximo 10 caracteres): ");
        gets(str1);

        puts("Digite a segunda string (maximo 10 caracteres): ");
        gets(str2);

        int resultado = compararStrings();

        if (resultado == 1) {
            printf("1\n");
        } else {
            printf("0\n");
        }

        printf("\nVoce deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    }while(continuar != 'n' && continuar != 'N');
}

int compararStrings() {

    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return 0;
        }
        i++;
    }

    if (str1[i] == '\0' && str2[i] == '\0') {
        return 1;
    } else {
        return 0;
    }
}

#endif // ex1

#ifdef ex2
char nome1[8];
char nome2[8];
char nome3[8];
char nome4[8];
char nome5[8];

void ReceberNome();

void main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;

    do {
        ReceberNome();

        printf("        10        20        30        40        50\n");
        printf("12345678901234567890123456789012345678901234567890\n");

        printf("%10s \t\t\t\ %10s\n", nome1, nome5);
        printf("\t%10s \t %10s\n", nome2, nome4);
        printf("\t\t %10s", nome3);

        printf("\nVoce deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    }while(continuar != 'n' && continuar != 'N');
}

void ReceberNome() {
    printf("Digite o nome 1: ");
    scanf("%7s",&nome1);
    system("cls");

    printf("Digite o nome 2: ");
    scanf("%7s",&nome2);
    system("cls");

    printf("Digite o nome 3: ");
    scanf("%7s",&nome3);
    system("cls");

    printf("Digite o nome 4: ");
    scanf("%7s",&nome4);
    system("cls");

    printf("Digite o nome 5: ");
    scanf("%7s",&nome5);
    system("cls");
}
#endif // ex2

#ifdef ex3
char vetorA[99];

main() {
    setlocale(LC_ALL, "Portuguese");

    char continuar;

    do {
        puts("Escreva uma palavra: ");
        gets(vetorA);

        int i = 0;
        int contador = 0;
        while(vetorA[i] != '\0') {
            i++;
            contador++;
        }

        printf("A palavra tem %d caracteres", contador);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
}
#endif //ex3

#ifdef ex4
main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;

    do {
        char cadeia[10];
        printf("Digite uma cadeia de até 10 caracteres: %c");
        scanf("%s", cadeia);

        for (int i = 0; cadeia[i] != '\0'; i++) {
            if (cadeia[i] >= 'a' && cadeia[i] <= 'z') {
                cadeia[i] = cadeia[i] - 32;
            }
        }

        printf("Cadeia convertida para maiúsculas: %s\n", cadeia);

        printf("\n\nVocê deseja continuar (s/n): ");
        getchar();
        scanf(" %c", &continuar);
    } while(continuar != 'n' && continuar != 'N');
}

#endif // ex4

#ifdef ex5
main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;

    do {
        char cadeia[10];
        printf("Digite uma cadeia de ate 10 caracteres: %c");
        scanf("%s", cadeia);

        for (int i = 0; cadeia[i] != '\0'; i++) {
            if (cadeia[i] >= 'A' && cadeia[i] <= 'Z') {
                cadeia[i] = cadeia[i] + 32;
            }
        }

        printf("Cadeia convertida para minusculas: %s\n", cadeia);

        printf("\n\nVoce deseja continuar (s/n): ");
        getchar();
        scanf(" %c", &continuar);
    } while(continuar != 'n' && continuar != 'N');
}

#endif // ex5
