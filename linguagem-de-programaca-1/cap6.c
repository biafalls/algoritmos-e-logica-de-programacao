#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define ex1

#ifdef ex1
int ano_bissexto(int ano);
int dia_no_mes(int mes, int ano);

main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;

    do {
        int dia_nascimento, mes_nascimento, ano_nascimento;
        printf("Escreva a data do seu nascimento (DD/MM/AAAA): ");
        scanf("%d/%d/%d", &dia_nascimento, &mes_nascimento, &ano_nascimento);

        int dia_atual, mes_atual, ano_atual;
        printf("Escreva a data atual (DD/MM/AAAA): ");
        scanf("%d/%d/%d", &dia_atual, &mes_atual, &ano_atual);

        int dia_diferenca, mes_diferenca;
        int ano_diferenca = ano_atual - ano_nascimento;

        if (mes_atual >= mes_nascimento) {
            mes_diferenca = mes_atual - mes_nascimento;
        } else {
            mes_diferenca = (mes_atual + 12) - mes_nascimento;
            ano_diferenca--;
        }

        if (dia_atual >= dia_nascimento) {
            dia_diferenca = dia_atual - dia_nascimento;
        } else {
            dia_diferenca = dia_no_mes(mes_atual - 1, ano_atual) + dia_atual - dia_nascimento;
            mes_diferenca--;
        }

        printf("Você tem: %d anos, %d meses e %d dias de idade", ano_diferenca, mes_diferenca, dia_diferenca);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
}

int ano_bissexto(int ano) {
    return ((ano % 4 == 0) && (ano % 100 != 0)) || (ano % 400 == 0);
}

int dia_no_mes(int mes, int ano) {
    switch(mes) {
    case 2:
        return ano_bissexto(ano) ? 29 : 28;
    case 4:
        return 30;
    case 6:
        return 30;
    case 9:
        return 30;
    case 11:
        return 30;
    default:
        return 31;
    }
}
#endif // ex1


#ifdef ex2
int dia_da_semana(int dia, int mes, int ano);

int main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do {

        int dia = 0, mes = 0, ano = 0;

        printf("Digite a data desejada e válida (DD/MM/AAAA): ");
        scanf("%d/%d/%d", &dia, &mes, &ano);

        int dias_no_mes = 0;
        switch (mes) {
        case 4:
        case 6:
        case 9:
        case 11:
            dias_no_mes = 30;
            break;
        case 2:
            if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
                dias_no_mes = 29;
            } else {
                dias_no_mes = 28;
            }
            break;
        default:
            dias_no_mes = 31;
            break;
        }

        int indice_dia = dia_da_semana(dia, mes, ano);

        char dias_semana[7][10] = {
            "Sábado",
            "Domingo",
            "Segunda",
            "Terça",
            "Quarta",
            "Quinta",
            "Sexta"
        };

        printf("O dia da semana é: %s\n", dias_semana[indice_dia]);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
}

int dia_da_semana(int dia, int mes, int ano) {
    // Algoritmo de Zeller
    if (mes < 3) {
        mes += 12;
        ano--;
    }

    int ano_seculo = ano % 100;  // Últimos dois dígitos do ano
    int seculo = ano / 100;      // Primeiros dois dígitos do ano
    int indice_dia_semana = (dia + (13 * (mes + 1)) / 5 + ano_seculo + ano_seculo / 4 + seculo / 4 + 5 * seculo) % 7;

    return indice_dia_semana;
}
#endif // ex2

#ifdef ex3

void main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do {
        int n1 = 0, n2 = 0;
        printf("Digite o numero inteiro 1: ");
        scanf("%d", &n1);
        printf("Digite o numero inteiro 2: ");
        scanf("%d", &n2);

        int and_resultado = n1 & n2;
        int or_resultado = n1 | n2;
        int notOr_resultado = n1 ^ n2;

        printf("\nAnd:\n");
        printf("Decimal: %d\n", and_resultado);
        printf("HexaDecimal: 0x%X\n", and_resultado);


        printf("\nOr:\n");
        printf("Decimal: %d\n", or_resultado);
        printf("HexaDecimal: 0x%X\n", or_resultado);


        printf("\nNot Or:\n");
        printf("Decimal: %d\n", notOr_resultado);
        printf("HexaDecimal: 0x%X\n", notOr_resultado);
        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
}
#endif // ex3

#ifdef ex4

void main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do {
        int n1 = 0, n2 = 0;

        printf("Digite o numero inteiro 1: ");
        scanf("%d",&n1);

        printf("Digite o numero inteiro 2: ");
        scanf("%d",&n2);

        printf("Soma: %d+%d = %d\n",n1,n2,n1+n2);
        printf("Subtracao: %d-%d = %d\n",n1,n2, n1-n2);
        printf("Multiplicacao: %d*%d = %d\n",n1,n2, n1*n2);
        printf("Divisao: %d/%d = %d\n",n1,n2, n1/n2);
        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');

}
#endif // ex4

#ifdef ex5
void main() {
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do {
        int n1 = 0, n2 = 0;

        printf("Digite o numero inteiro 1: ");
        scanf("%d",&n1);
        printf("Digite o numero inteiro 2: ");
        scanf("%d",&n2);

        printf("Soma: %d\n",n1+=n2);
        n1-=n2;

        printf("Subtracao: %d\n",n1-=n2);
        n1+=n2;

        printf("Multiplicacao: %d\n",n1*=n2);
        n1/=n2;

        printf("Divisao: %d\n",n1/=n2);
        n1*=n2;

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        getchar();
    } while(continuar != 'n' && continuar != 'N');
}
#endif // ex5
