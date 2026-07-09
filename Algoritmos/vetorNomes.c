// Beatriz Lima - ADS MANHA
#include <stdio.h>
#include <locale.h>
#include <string.h>

char vetNome[50][51];
int vetIdade[50];
float vetMedia[50];

float Media(int k);
float Maior_Media(int k);
ExibaAlunos_Maior_Media(int k, float media);

main(){
    setlocale(LC_ALL, "Portuguese");
    int i, k=0;
    char conceito;
    float maiorMedia;
    do{
        printf("Digite a quantidadede alunos que você deseja registrar\n");
        printf("Essa quantidade deve ser maior ou igual a 5 e menor ou igual a 50\n");
        scanf("%d",&k);
        if(k<5 || k>50)
            printf("Quantidade Inválida\n");
    }while(k<5||k>50);
    fflush(stdin);
    Armazena(k);
    Media(k);
    maiorMedia = Maior_Media(k);
    ExibaAlunos_Maior_Media(k, maiorMedia);
    printf("\nLista Geral\n");
    for (i = 0; i < k; i++) {
        if(vetMedia[i]<5){
            conceito = 'D';
        } else{
            if(vetMedia[i]<7) {
                conceito = 'C';
            } else{
                if(vetMedia[i]<9) {
                    conceito = 'B';
                } else{
                    conceito = 'A';}
            }
        }
      printf("%s Idade: %d - Média: %.2f - Conceito: %c\n", vetNome[i], vetIdade[i], vetMedia[i], conceito);
    }
}

Armazena(int k){
    int i, idade;
    for (i=0;i<k;i++) {
      printf("Digite o nome do aluno %d: ", i+1);
      fgets(vetNome[i],50,stdin);
    }
    printf("\n");
    for (i = 0; i < k; i++) {
      printf("Digite a idade de %s", vetNome[i]);
      scanf("%d", &vetIdade[i]);
    }
}

float Media(int k){
   int i, n;
   float nota=0, media=0;
   for (i = 0; i < k; i++) {
    printf("\nDigite as notas de %s", vetNome[i]);
    media=0;
    for(n=0; n<4; n++){
    do{
        printf("Digite a nota %d\n", n+1);
        scanf("%f",&nota);
        if(nota<0 || nota>10)
            printf("Quantidade Inválida\n");
    }while(nota<0||nota>10);
    media += nota;
    }
    media = media/4;
    vetMedia[i] = media;
    printf("Sua média é : %.2f\n", vetMedia[i]);
   }
}

float Maior_Media(int k){
    int i;
    float maior = vetMedia[0];
    for(i=1;i<k;i++){
        if(vetMedia[i]>maior)
            maior = vetMedia[i];
    }
    return maior;
}

ExibaAlunos_Maior_Media(int k, float media){
    int i;
    printf("\nLista de alunos média %.2f\n", media);
    for(i=0;i<k;i++){
        if(vetMedia[i]==media)
            printf("%s", vetNome[i]);
    }
}
