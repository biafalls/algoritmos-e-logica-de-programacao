#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define ex1

#ifdef ex1
int main() {
    setlocale(LC_ALL, "Portuguese");
    int low, high, mid;
    char response, continuar;
    do{
        low = 1;
        high = 99;

        printf("\nPense em um numero entre 1 e 99 e pressione Enter quando estiver pronto.\n");
        getchar();

        while (low <= high) {
            mid = (low + high) / 2;

            printf("O numero que você pensou e %d? (Digite '=', '>' ou '<'): ", mid);
            scanf(" %c", &response);
            if (response == '=') {
                printf("Adivinhei! O numero e %d.\n", mid);
                printf("\nDeseja jogar novamente? (S/N): ");
                scanf(" %c", &continuar);
                break;
            } else if (response == '>') {
                low = mid + 1;
            } else if (response == '<') {
                high = mid - 1;
            } else {
                printf("Resposta invalida. Por favor, digite '=', '>' ou '<'.\n");
            }

        }
        if (low > high){
        printf("Parece que houve um erro. Verifique se o número está realmente entre 1 e 99 e tente novamente.\n");
        printf("\nDeseja jogar novamente? (S/N): ");
        scanf(" %c", &continuar);}
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado por jogar!\n");
    return 0;
}

#endif // ex1

#ifdef ex2
int main() {
    setlocale(LC_ALL, "Portuguese");
    int low, high, mid;
    char response, continuar;
    do{
        low = 1;
        high = 99;
        printf("Pense em um numero entre 1 e 99 e pressione Enter quando estiver pronto.\n");
        getchar();

        while (low <= high)
        {
            mid = (low + high) / 2;

            system("cls");
            printf("O numero que você pensou e %d? (Digite '=', '>' ou '<'): ", mid);
            scanf("%c", &response);

            switch(response)
            {
                case '=':
                {
                    printf("Adivinhei! O numero e %d.\n", mid);
                    printf("\nDeseja jogar novamente? (S/N): ");
                    scanf(" %c", &continuar);
                    printf("\n");
                    if (continuar == 'S' || continuar == 's'){
                        mid = 50;
                        low = 1;high = 99;
                    }
                    else{
                        printf("Obrigado por jogar!\n");
                        return 0;
                    }

                }
                case '>':
                {
                    low = mid + 1;
                    break;
                }
                case '<':
                {
                    high = mid - 1;
                    break;
                }
                default: {
                    printf("Resposta invalida. Por favor, digite '=', '>' ou '<'.\n");
                    break;
                }
            }
        }

        if (low > high)
            printf("Parece que houve um erro. Verifique se o número está realmente entre 1 e 99 e tente novamente.\n");
            printf("\nDeseja jogar novamente? (S/N): ");
            scanf(" %c", &continuar);
            printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado por jogar!\n");
    return 0;
}
#endif // ex2

#ifdef ex3
int main()
{
    setlocale(LC_ALL, "Portuguese");
    int num=0, contagem=0, soma_num=0, calculo=0, loop = 1;
    char continuar;
    do{
        do
        {
            printf("Digite um numero inteiro:");
            scanf("%d",&num);

            if (num >= 0)
            {
                soma_num = soma_num + num;
                contagem++;
                continue;
            }
            else
            {
                calculo = soma_num / contagem;
                printf("A media de todos os numeros digitados e igual a: %d",calculo);
                loop = 0;
            }

        }while(loop == 1);
        loop = 1;
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
    return 0;
}
#endif // ex3

#ifdef ex4
int main()
{
    setlocale(LC_ALL, "Portuguese");
    int distancia=0, combustivel=0, calculo=0;
    char continuar;

    do{
        printf("Qual foi a distacia viajada em km?:");
        scanf("%d",&distancia);

        printf("Quantos litros de combustivel foram utilizados?:");
        scanf("%d",&combustivel);

        calculo = distancia/combustivel;

        if (calculo < 8)
        {
            system("cls");
            printf("O seu gasto medio foi de %dkm/l \n",calculo);
            printf("Venda seu carro!");
        }
        else{
             if(calculo <14)
            {
                system("cls");
                printf("O seu gasto medio foi de %dkm/l \n",calculo);
                printf("Economico!");
            }
            else{
                 system("cls");
                printf("O seu gasto medio foi de %dkm/l \n",calculo);
                printf("Super economico!");
            }
        }
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
    return 0;
}
#endif // ex4

#ifdef ex5
int main(){
    setlocale(LC_ALL, "Portuguese");

    char continuar;
    int horaInicio=0, minInicio=0, segInicio=0;
    int horaFim=0, minFim=0, segFim=0;
    int hora, min, seg;

    do{
        printf("Digite o horário que a ligação foi iniciada, da seguinte forma (hh mm ss)\n");
        scanf("%d %d %d",&horaInicio, &minInicio, &segInicio);

        printf("Digite o horário que a ligação foi finalizada, da seguinte forma (hh mm ss)\n");
        scanf("%d %d %d",&horaFim, &minFim, &segFim);

        seg= segFim - segInicio;
        if (seg< 0) {
            seg += 60;
            minFim--;
        }

        min = minFim - minInicio;
        if (min < 0) {
            min += 60;
            horaFim--;
        }

        hora = horaFim - horaInicio;
        if (hora < 0) {
            hora += 24;
        }

        printf("A ligação durou %d horas %d minutos %d segundos\n", hora, min, seg);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
    return 0;
}

#endif // ex5
