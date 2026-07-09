#define ex4
#include <stdio.h>
#include <math.h>

#ifdef ex1
main(){
    float A=0,B=0,C=0,delta=0,x1=0,x2=0;
    printf("Digite um numero qualquer diferente de zero:\n");
    while(A==0){
        scanf("%f",&A);
        if(A==0)
        printf("Digite novamente\n");
    }
    printf("Digite um numero qualquer:\n");
    scanf("%f",&B);
    printf("Digite outro numero qualquer:\n");
    scanf("%f",&C);
    delta=((B*B)-4*A*C);
    if(delta<0){
        printf("A equacao nao possui raizes reais\n");
    }
    else{
        if(delta==0){
            x1=(-B)/(2*A);
            printf("A raiz e %f\n", x1);
        }
        else{
            x1=(-B+(sqrt(delta)))/(2*A);
            x2=(-B-(sqrt(delta)))/(2*A);
            printf("As raizes sao %f", x1);
            printf(" e %f", x2);
        }
    }
}
#endif //ex1

#ifdef ex4
main(){
    int a=0,b=0,c=0,t=0;
    do{
        do{
           printf("Digite um numero A qualquer maior e diferente de zero:\n");
           scanf("%i",&a);
        }while(a<=0);
        do{
           printf("Digite um numero B qualquer maior e diferente de zero:\n");
           scanf("%i",&b);
        }while(b<=0);
        do{
           printf("Digite um numero C qualquer maior e diferente de zero:\n");
           scanf("%i",&c);
        }while(c<=0);

        if(a+b>c){
            if(a+c>b){
            if(b+c>a){
               t=1;}}}
        if(t==0){
            printf("Esse triangulo nao pode existir\n\n");
        }
    }while(t==0);

    if(a==b&&b==c){
        printf("Triangulo equilatero\n");
    }
    else{
        if(a==b||a==c||b==c){
            printf("Triangulo isosceles\n");
        }
        else{
            printf("Triangulo escaleno\n");
        }
    }
}
#endif // ex4
