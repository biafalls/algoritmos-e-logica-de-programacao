#define ex5
#include <stdio.h>

#ifdef ex5
main(){
    int A,B,R1,R2;
    printf("Digite um numero qualquer:\n");
    scanf("%i",&A);
    printf("Digite outro numero qualquer:\n");
    scanf("%i",&B);
    R1=A%2;
    R2=B%2;
    if(R1==R2){
        if(R1==0){
            printf("Ambos sao pares \n");
        }
        else{
            printf("Ambos sao impares \n");
        }
    }
    else{
        if(R1==0 && R2!=0){
            printf("A e par e B e impar \n");
        }
        else{
            printf("A e impar e B e par \n");
        }
    }
}
#endif // ex5

#ifdef ex12
main(){
    float salario,reajuste,novoSalario;
    printf("Insira o valor do seu salario:\n");
    scanf("%f", &salario);
    while(salario<=0){
        printf("O valor deve ser positivo e diferente de zero\n");
        printf("Digite novamente:\n");
        scanf("%f", &salario);
    }
    if(salario>=800){
            if(salario<=1000){
                reajuste=salario*0.10;
            }
            else{
                reajuste=salario*0.05;
            }
    }
    else{
        reajuste=salario*0.15;
    }
    novoSalario=salario+reajuste;

    printf("Seu novo salario e %f \n", novoSalario);
}
#endif // ex12
