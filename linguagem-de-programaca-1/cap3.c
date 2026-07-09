#define ex4
#include <stdio.h>
#include <locale.h>

#ifdef ex1
int somaAlgarismos(long long int num);
main(){
    char continuar;
    do{
        setlocale(LC_ALL, "Portuguese");
        int num=0, i, c, resultado=0;
        long long int fatoracao = 1;
        printf("Digite um número inteiro: ");
        scanf("%d", &num);
        if(num<0){
            fatoracao = -1;
            num = num * -1;
        }
        c = num;
        for(i=0;i<num;i++){
            fatoracao = fatoracao *c;
            c--;
        }
        resultado = somaAlgarismos(fatoracao);
        printf("Número digitado: %d\nFatoração: %lld\nSoma dos Algarismos: %d\n", num, fatoracao, resultado);
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}

int somaAlgarismos(long long int numero){
    if(numero<0) numero = numero *-1;
    int digito=0, soma=0;
    while(numero> 0){
        digito = numero % 10;
        soma += digito;
        numero /= 10;
    }
    return(soma);
}
#endif // ex1

#ifdef ex2
int verificaSinal(int n);
int somaPositivos(int num1, int num2);
int multNegativos(int num1, int num2);
float divideDifetentes(int num1, int num2);
main(){
    char continuar;
    do{
        setlocale(LC_ALL, "Portuguese");
        int num1=0, num2=0, resultado=0;
        printf("Digite um número inteiro: ");
        scanf("%d", &num1);
        int r1= verificaSinal(num1);
        printf("Digite outro número inteiro: ");
        scanf("%d", &num2);
        int r2= verificaSinal(num2);
        if(r1!=-1 || r2 != -1){
            if(r1==r2){
                if(r1==1){
                    resultado = somaPositivos(num1, num2);
                     printf("A soma dos numeros entre %d e %d é: %d\n", num1, num2, resultado);
                }
                else{
                    resultado = multNegativos(num1, num2);
                    printf("A multiplicacao dos numeros entre %d e %d eh: %d\n", num1, num2, resultado);
                }
            }
            else{
                resultado = divideDifetentes(num1, num2);
                printf("A divisao de %d por %d eh: %.2f\n", num1, num2, resultado);
            }
        }
        printf("\nDeseja continuar? (S/N): ");
        scanf(" %c", &continuar);
        printf("\n");
    }while(continuar == 'S' || continuar == 's');

    printf("Obrigado volte sempre!\n");
}

int verificaSinal(int n){
    if(n>0){
        return 1;
    }
    else{
        if(n<0)
            return 0;
        else
            return -1;
    }
}

int somaPositivos(int num1, int num2){
    int i, soma=0, menor, maior;
    if(num1>num2){
        menor = num2 + 1;
        maior = num1 - 1;}
    else{
        menor = num1 + 1;
        maior = num2 - 1;}
    for(i=menor;i<=maior;i++){
        soma += i;
    }

    return(soma);
}
int multNegativos(int num1, int num2){
    int mult=1, i, menor, maior;
    if(num1>num2){
        menor = num2 + 1;
        maior = num1 - 1;}
    else{
        menor = num1 + 1;
        maior = num2 - 1;}
    for(i=menor;i<=maior;i++){
        mult = mult * i;
    }
    if(mult==1)
        return 0;
    else
        return(mult);
}

float divideDifetentes(int num1, int num2){
    float div = (float)num1/num2;
    return(div);
}
#endif // ex2

#ifdef ex3
int soma(int n1, int n2);
int sub(int n1, int n2);
int mult(int n1, int n2);
float div(int n1, int n2);
main(){
    setlocale(LC_ALL, "Portuguese");
    int continuar;
    do{
        int num1, num2;
        printf("Digite um número inteiro: ");
        scanf("%d", &num1);
        printf("Digite outro número inteiro: ");
        scanf("%d", &num2);
        int SOMA = soma(num1,num2);
        printf("%d + %d = %d\n", num1, num2, SOMA);
        int SUB = sub(num1,num2);
        printf("%d - %d = %d\n", num1, num2, SUB);
        int MULT = mult(num1,num2);
        printf("%d * %d = %d\n", num1, num2, MULT);
        float DIV = div(num1,num2);
        if(num2!=0)
        printf("%d / %d = %.2f\n", num1, num2, DIV);
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        printf("\n");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}

int soma(int n1, int n2){
    return (n1+n2);
}

int sub(int n1, int n2){
    return (n1-n2);
}

int mult(int n1, int n2){
    return (n1*n2);
}

float div(int n1, int n2){
    float divi=0;
    if(n2==0){
        printf("Divisão por zero não existe\n");
        return 0;
    }
    divi = (float)n1/n2;
    return divi;
}
#endif // ex3

#ifdef ex4
int Soma();
int Sub();
int Mult();
float Div();
main(){
    setlocale(LC_ALL, "Portuguese");
    int k, i, num1, num2;
    char continuar;
    do{
        k=1;
        while(k<=1){
        printf("Digite a quantidade de números que deseja trabalhar: ");
        scanf("%d", &k);
        if(k<=1)
            printf("Digite um numero maior que 1\n");
        }
        printf("Digite o primeiro número: ", i+2);
        scanf("%d", &num1);
        int SOMA=num1, SUB=num1, MULT=num1;
        float DIV=num1;
        for(i=0;i<k-1;i++){
            printf("Digite o número %d: ", i+2);
            scanf("%d", &num2);
            SOMA= Soma(SOMA,num2);
            SUB= Sub(SUB,num2);
            MULT= Mult(MULT,num2);
            DIV= Div(DIV,num2);
        }
        printf("Soma = %d\n", SOMA);
        printf("Subtração = %d\n", SUB);
        printf("Multiplicação = %d\n", MULT);
        printf("Divisão = %.2f\n", DIV);

        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        printf("\n");
    } while(continuar != 'n' && continuar != 'N');

    printf("Obrigado volte sempre!\n");
}
int Soma(int num1,int num2){
    int soma=0;
    soma = num1 + num2;
    return soma;
}
int Sub(int num1,int num2){
    int sub=0;
    sub = num1 - num2;
    return sub;
}
int Mult(int num1,int num2){
    int mult=1;
    mult = num1 * num2;
    return mult;
}
float Div(int num1,int num2){
    float div=0;
    div = (float)num1 / num2;
    return div;
}
#endif // ex4

#ifdef ex5
int soma(int num1,int num2);
int sub(int num1,int num2);
int mult(int num1,int num2);
float div(int num1,int num2);
main(){
    setlocale(LC_ALL, "Portuguese");
    int i, num1, num2, operacao;
    char continuar;

    printf("Digite o primeiro número número: ");
    scanf("%d", &num1);
    float total= num1;

    do{
        printf("Digite o próximo número: ");
        scanf("%d", &num2);

        printf("\nEscolha entre as operações a seguir:\n");
        printf("1.Soma\n2.Subtração\n3.Multiplicação\n4.Divisão\n");
        printf("Operação: ");
        scanf("%d", &operacao);

        switch(operacao)
        {
            case 1:
            {
                total= soma(total,num2);
                break;
            }
            case 2:
            {
                total = sub(total,num2);
                break;
            }
            case 3:
            {
                total= mult(total,num2);
                break;
            }
            case 4:
            {
                total = div(total,num2);
                break;
            }
            default: {
                printf("Resposta invalida. Por favor, digite um numero de 1 a 4.\n");
                break;
            }
        }
        printf("Resultado: %.2f", total);
        printf("\nDeseja continuar?(S/N): ");
        scanf(" %c", &continuar);
        getchar();
        printf("\n");
    } while(continuar != 'n' && continuar != 'N');
    printf("Resultado Final: %.2f\n", total);
    printf("\nObrigado volte sempre!\n");
}
int soma(int num1,int num2){
    int soma=0;
    soma = num1 + num2;
    return soma;
}
int sub(int num1,int num2){
    int sub=0;
    sub = num1 - num2;
    return sub;
}
int mult(int num1,int num2){
    int mult=1;
    mult = num1 * num2;
    return mult;
}
float div(int num1,int num2){
    int div=0;
    div = (float)num1 / num2;
    return div;
}
#endif // ex5
