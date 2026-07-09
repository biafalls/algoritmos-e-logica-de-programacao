#include <stdio.h>

main(){
    int qt=0,i=0;
    char cod = "";
    float valor=0,total=0;
    printf("Digite o codigo do produto: \n");
    scanf("%c", &cod);
    if(cod!="1001"&&cod!="1324"&&cod!="6548"&&cod!="0987"&&cod!="7623"){
        i=1;
    }
    else{
        i-0;
    }
    while(i==1){
         printf("Produto nao encontrado \n");
         printf("Digite o codigo novamente: \n");
         scanf("%c", &cod);
    }
    switch(cod){
    case "1001":
        valor = 5.32;
        break;
    case "1324":
        valor = 6.45;
        break;
    case "6548":
        valor = 2.37;
        break;
    case "0987":
        valor = 5.32;
        break;
    case "7623":
        valor = 6.45;
        break;
    default:
        break;
    }
    printf("Digite a quantidade comprada: \n");
    scanf("%i", &qt);
    while(qt<=0){
         printf("Digite um valor valido: \n");
         scanf("%i", &cod);
    }
    total=valor*qt;
}
