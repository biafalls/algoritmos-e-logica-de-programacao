#include <stdio.h>
#include <locale.h>
#include <windows.h>

main(){
    float tempInicial=0,tempFinal=0;
    char uOrigem,uDesejada,continua;
    setlocale(LC_ALL,"Portuguese");
    do{
        printf("Digite a temperatura: ");
        scanf("%f", &tempInicial);
        printf("Digite a unidade de origem(C, F ou K): ");
        scanf(" %c", &uOrigem);
        while(uOrigem!='C' && uOrigem!='F' && uOrigem!='K'){
            printf("Unidade inválida! \n");
            printf("Digite uma dessas opções(C, F ou K): ");
            scanf(" %c", &uOrigem);
        }
        if(uOrigem=='C'){
            printf("Digite a unidade desejada (F ou K): ");
            scanf(" %c", &uDesejada);
            while(uDesejada!='F' && uDesejada!='K'){
                printf("Unidade inválida! \n");
                printf("Digite uma dessas opções(F ou K): ");
                scanf(" %c", &uDesejada);
            }
        }
        else{
            if(uOrigem=='F'){
                printf("Digite a unidade desejada (C ou K): ");
                scanf(" %c", &uDesejada);
                while(uDesejada!='C' && uDesejada!='K'){
                    printf("Unidade inválida! \n");
                    printf("Digite uma dessas opções(C ou K): ");
                    scanf(" %c", &uDesejada);
                }
            }
            else{
                  printf("Digite a unidade desejada (C ou F): ");
                  scanf(" %c", &uDesejada);
                  while(uDesejada!='C' && uDesejada!='F'){
                    printf("Unidade inválida! \n");
                    printf("Digite uma dessas opções(C ou F): ");
                    scanf(" %c", &uDesejada);
                }
            }
        }

        switch (uOrigem){
        case'C':
            switch(uDesejada){
            case'F':
                tempFinal= (tempInicial * 9/5) + 32;
                printf("A temperatura convertida é %.2f graus Fahrenheit.\n", tempFinal);
                break;
            case'K':
                tempFinal= tempInicial + 273.15;
                printf("A temperatura convertida é %.2f graus Kelvin.\n", tempFinal);
                break;
            }
            break;
        case'F':
            switch(uDesejada){
            case'C':
                tempFinal= (tempInicial - 32) * 5/9;
                printf("A temperatura convertida é %.2f graus Celsius.\n", tempFinal);
                break;
            case'K':
                tempFinal= (tempInicial - 32) * 5/9 + 273.15;
                printf("A temperatura convertida é %.2f graus Kelvin.\n", tempFinal);
                break;
            }
            break;
        case'K':
            switch(uDesejada){
            case'C':
                tempFinal= tempInicial - 273.15;
                printf("A temperatura convertida é %.2f graus Celsius.\n", tempFinal);
                break;
            case'F':
                tempFinal= (tempInicial - 273.15) * 9/5 + 32;
                printf("A temperatura convertida é %.2f graus Fahrenheit.\n", tempFinal);
                break;
            }
            break;
        }

        printf("Deseja continuar? Se sim aperte S: ");
        scanf(" %c", &continua);
        if(continua=='S'){
            system("cls");
        }
        else{
            printf("Tchau Tchau \n");
        }
    }while(continua=='S');
}
