#include <stdio.h>
#include <locale.h>
#define ex1

#ifdef ex1
main(){
    setlocale(LC_ALL, "Portuguese");
    int A=0, B=0;
    char continuar;
    do{
        printf("Digite um número inteiro qualquer (A): ");
        scanf("%d", &A);
        printf("Digite um número inteiro qualquer (B): ");
        scanf("%d", &B);
        printf("Os números digitados foram \n A = %d | B = %d \n", A, B);
        A = A + B;
        B = A - B;
        A = A - B;
        printf("Permutando... \n A = %d | B = %d \n", A, B);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif //ex1

/* */
#ifdef ex2
main(){
    short s;
    long l;
    int i;
    float f;
    double d;
    char c;
    char continuar;

    do{
        printf("Digite um valor short: ");
        scanf("%hd", &s);
        printf("Digite um valor long: ");
        scanf("%ld", &l);
        printf("Digite um valor int: ");
        scanf("%d", &i);
        printf("Digite um valor float: ");
        scanf("%f", &f);
        printf("Digite um valor double: ");
        scanf("%lf", &d);
        printf("Digite um caractere: ");
        scanf(" %c", &c);

        printf("        10        20        30        40        50        60\n");
        printf("12345678901234567890123456789012345678901234567890123456789012345\n");
        printf("    %-11hd         %-17ld   %-11d\n", s, l, i);
        printf("              %-8.1e            %-9.1e           %c\n", f, d, c);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}

#endif // ex2

#ifdef ex3
main(){
    setlocale(LC_ALL, "Portuguese");
    int tempoSegundos, horas, min, seg;
    char continuar;
    do{
        printf("Digite o tempo em segundos: ");
        scanf("%d", &tempoSegundos);
        horas = tempoSegundos/3600;
        min = (tempoSegundos%3600)/60;
        seg = tempoSegundos%60;
        printf("%d segundos equivale a: %dh %dmin %ds\n", tempoSegundos, horas, min, seg);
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
    int num, invertido, i;
    char continuar;
    do{
        printf("Digite um numero inteiro, positivo de tres digitos: ");
        scanf("%d", &num);
        while(num<100||num>999){
            printf("O numero digitado deve ter tres digitos \nDigite novamente: ");
            scanf("%d", &num);
        }
        invertido = (num%10)*100 + ((num/10)%10)*10 + num/100;
        printf("NumeroLido = %d | NumeroGerado = %d \n", num, invertido);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex4

#ifdef ex5
main()
{
    setlocale(LC_ALL, "Portuguese");
    int num, lim, mult;
    char continuar;
    do{
        printf("Digite o número inteiro para encontrar o seu menor múltiplo: ");
        scanf("%d", &num);
        printf("Digite um limite mínimo: ");
        scanf("%d", &lim);

        mult = (lim/num) * num;
        if (mult <= lim) {
            mult += num;
        }

        printf("O menor múltiplo de %d maior que %d é: %d\n", num, lim, mult);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}
#endif // ex5
