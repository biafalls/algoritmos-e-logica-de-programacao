#include <stdio.h>
main()
{
    int cont;
    char nome[5][50];
    for(cont=0;cont<5;cont++)
    {
        printf("Digite o %d nome\n",cont+1);
        fgets(nome[cont],50,stdin);
    }
     for(cont=0;cont<5;cont++)
    {
        printf("Digite o %d nome =%s\n",cont+1,nome[cont]);

    }
}
