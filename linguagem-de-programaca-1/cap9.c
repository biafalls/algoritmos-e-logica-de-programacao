#include <locale.h>
#include <stdio.h>

#define EXERCICIO5

#ifdef EXERCICIO1
struct dados
{
    char c;
    int i;
    long l;
    float f;
    double d;
    unsigned char uc;
    unsigned u;
    unsigned long ul;
};

void receberDados(struct dados *p)
{
    printf("Digite um char: ");
    scanf("%c", &p->c);

    printf("Digite um int: ");
    scanf("%d", &p->i);

    printf("Digite um long: ");
    scanf("%ld", &p->l);

    printf("Digite um float: ");
    scanf("%f", &p->f);

    printf("Digite um double: ");
    scanf("%lf", &p->d);

    printf("Digite um unsigned char: ");
    scanf(" %c", &p->uc);

    printf("Digite um unsigned int: ");
    scanf("%u", &p->u);

    printf("Digite um unsigned long: ");
    scanf("%lu", &p->ul);
}

void imprimirDados(struct dados *p)
{
    printf("        10        20        30        40        50        60        70\n");
    printf("1234567890123456789012345678901234567890123456789012345678901234567890\n");
    printf("%5c \t %15d \t %15ld \t %15.2f \t %15.2lf\n", p->c, p->i, p->l, p->f, p->d);
    printf("%15c \t %15u \t %15lu\n", p->uc, p->u, p->ul);
}

int main()
{
    setlocale(LC_ALL, "Portuguese");

    char continuar;
    do
        {

        struct dados d;
        struct dados *p = &d;

        receberDados(p);
        imprimirDados(p);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');
}
#endif

#ifdef EXERCICIO2
int compararStrings(char *str1, char *str2)
{
    int i;

    for(i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
        {
        if (str1[i] != str2[i])
            {
            return 0;
            }
        }
    return 1;
}

int main()
{
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do
        {
        char str1[11], str2[11];

        printf("Digite a primeira string (máximo de 10 caracteres): ");
        scanf("%s", str1);

        printf("Digite a segunda string (máximo de 10 caracteres): ");
        scanf("%s", str2);

        int resultado = compararStrings(str1, str2);

        if (resultado == 1)
            {
            printf("IGUAIS 1\n");
            }
        else
            {
            printf("DIFERENTES 0\n");
            }

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');
}
#endif

#ifdef EXERCICIO3

void somarValores(int *total, int valor)
{
    *total += valor;
}

void subtrairValores(int *total, int valor)
{
    *total -= valor;
}

void multiplicarValores(int *total, int valor)
{
    *total *= valor;
}

void dividirValores(int *total, int valor)
{
    if (valor != 0)
        {
        *total /= valor;
        }
    else
        {
        printf("Erro: divisão por zero!\n");
        }
}

int main()
{
    setlocale(LC_ALL, "Portuguese");

    char continuar;
    do
        {
        int total = 0;
        int valor;
        char operacao;

        while(1)
            {

            printf("Digite a operação (+, -, *, /) ou '=' para mostrar o resultado: ");
            scanf(" %c", &operacao);

            printf("Digite um valor: ");
            scanf("%d", &valor);

            if (operacao == '=')
                {
                printf("Resultado acumulado: %.2d\n", total);
                break;
                }

            switch (operacao)
                {
                case '+':
                    somarValores(&total, valor);
                    break;
                case '-':
                    subtrairValores(&total, valor);
                    break;
                case '*':
                    multiplicarValores(&total, valor);
                    break;
                case '/':
                    dividirValores(&total, valor);
                    break;
                default:
                    printf("Operação inválida!\n");
                    break;
                }
            }

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');
}
#endif

#ifdef EXERCICIO4
int pesquisarLetra(char *letra, char *vetor)
{
    for (int i = 0; i < 10; i++)
        {
        if (*(vetor + i) == *letra)
            {
            return 1;
            }
        }
    return 0;
}

int main()
{
    setlocale(LC_ALL, "Portuguese");
    char continuar;
    do
        {

        char letra;
        char vetor[] = {'b', 'd', 'f', 'h', 'j', 'k', 'm', 'o', 'q', 's'};

        printf("Digite uma letra: ");
        scanf(" %c", &letra);

        int resultado = pesquisarLetra(&letra, vetor);

        if (resultado)
            {
            printf("A letra '%c' foi encontrada no vetor.\n", letra);
            }
        else
            {
            printf("A letra '%c' não foi encontrada no vetor.\n", letra);
            }

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');

}


#endif

#ifdef EXERCICIO5
struct info
{
    char nome[50];
    char end[50];
    char cidade[50];
    char estado[50];
    char cep[10];
};

void receberDados(struct info *p, int *numCadastros)
{
    printf("\nDigite os dados para o contato %d:\n", *numCadastros  + 1);
    printf("Nome: ");
    scanf("%s", (p + *numCadastros)->nome);
    printf("Endereço: ");
    scanf("%s", (p + *numCadastros)->end);
    printf("Cidade: ");
    scanf("%s", (p + *numCadastros)->cidade);
    printf("Estado: ");
    scanf("%s", (p + *numCadastros)->estado);
    printf("CEP: ");
    scanf("%s", (p + *numCadastros)->cep);

    (*numCadastros)++;
}

void imprimirDados(struct info *p,  int numCadastros)
{
    if (numCadastros == 0)
        {
        printf("Nenhum contato cadastrado.\n");
        return;
        }

    for (int i = 0; i < numCadastros; i++)
        {
        printf("\nDados do contato %d:\n", i + 1);
        printf("Nome: %s\n", (p + i)->nome);
        printf("Endereço: %s\n", (p + i)->end);
        printf("Cidade: %s\n", (p + i)->cidade);
        printf("Estado: %s\n", (p + i)->estado);
        printf("CEP: %s\n", (p + i)->cep);
        }
}

int main()
{
    setlocale(LC_ALL, "Portuguese");

    char continuar;
    do
        {
        struct info contatos[4];
        struct info *p = contatos;
        int numCadastros = 0;

        int opcao;
        do
            {
            printf("\nMenu:\n");
            printf("1. Receber dados\n");
            printf("2. Imprimir dados\n");
            printf("3. Sair\n");
            printf("Escolha uma opção: ");
            scanf("%d", &opcao);

            switch(opcao)
                {
                case 1:
                    receberDados(p, &numCadastros);
                    break;
                case 2:
                    imprimirDados(p, numCadastros);
                    break;
                case 3:
                    printf("Saindo...\n");
                    break;
                default:
                    printf("Opção inválida!\n");
                    break;
                }
            }
        while(opcao != 3);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');
}

#endif

#ifdef EXERCICIO6
struct info
{
    char nome[50];
    char end[50];
    char cidade[50];
    char estado[50];
    char cep[10];
};

int compararStrings(char *str1, char *str2)
{
    int i;

    for(i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
        {
        if (str1[i] != str2[i])
            {
            return 0;
            }
        }
    return 1;
}

void receberDados(struct info *p, int *numCadastros)
{
    printf("\nDigite os dados para o contato %d:\n", *numCadastros + 1);
    printf("Nome: ");
    scanf("%s", (p + *numCadastros)->nome);
    printf("Endereço: ");
    scanf("%s", (p + *numCadastros)->end);
    printf("Cidade: ");
    scanf("%s", (p + *numCadastros)->cidade);
    printf("Estado: ");
    scanf("%s", (p + *numCadastros)->estado);
    printf("CEP: ");
    scanf("%s", (p + *numCadastros)->cep);

    (*numCadastros)++;
}

void imprimirDados(struct info *p, int numCadastros)
{
    if (numCadastros == 0)
        {
        printf("Nenhum contato cadastrado.\n");
        return;
        }

    for (int i = 0; i < numCadastros; i++)
        {
        printf("\nDados do contato %d:\n", i + 1);
        printf("Nome: %s\n", (p + i)->nome);
        printf("Endereço: %s\n", (p + i)->end);
        printf("Cidade: %s\n", (p + i)->cidade);
        printf("Estado: %s\n", (p + i)->estado);
        printf("CEP: %s\n", (p + i)->cep);
        }
}

void procurarContato(struct info *p, int numCadastros)
{
    char nomeBusca[50];
    printf("Digite o nome para procurar: ");
    scanf("%s", nomeBusca);

    for (int i = 0; i < numCadastros; i++)
        {
        if (compararStrings((p + i)->nome, nomeBusca))
            {
            printf("\nDados do contato encontrado:\n");
            printf("Nome: %s\n", (p + i)->nome);
            printf("Endereço: %s\n", (p + i)->end);
            printf("Cidade: %s\n", (p + i)->cidade);
            printf("Estado: %s\n", (p + i)->estado);
            printf("CEP: %s\n", (p + i)->cep);
            return;
            }
        }
    printf("Contato não encontrado.\n");
}

void alterarContato(struct info *p, int numCadastros)
{
    char nomeBusca[50];
    printf("Digite o nome para alterar: ");
    scanf("%s", nomeBusca);

    for (int i = 0; i < numCadastros; i++)
        {
        if (compararStrings((p + i)->nome, nomeBusca))
            {
            printf("Digite os novos dados para o contato %s:\n", nomeBusca);
            printf("Nome: ");
            scanf("%s", (p + i)->nome);
            printf("Endereço: ");
            scanf("%s", (p + i)->end);
            printf("Cidade: ");
            scanf("%s", (p + i)->cidade);
            printf("Estado: ");
            scanf("%s", (p + i)->estado);
            printf("CEP: ");
            scanf("%s", (p + i)->cep);
            printf("Contato atualizado com sucesso!\n");
            return;
            }
        }
    printf("Contato não encontrado.\n");
}

void excluirContato(struct info *p, int *numCadastros)
{
    char nomeBusca[50];
    printf("Digite o nome para excluir: ");
    scanf("%s", nomeBusca);

    for (int i = 0; i < *numCadastros; i++)
        {
        if (compararStrings((p + i)->nome, nomeBusca))
            {
            for (int j = i; j < *numCadastros - 1; j++)
                {
                *(p + j) = *(p + j + 1); // Remove o espaço vazio entre o cadastro
                }
            (*numCadastros)--;
            printf("Contato excluído com sucesso!\n");
            return;
            }
        }
    printf("Contato não encontrado.\n");
}

int main()
{
    setlocale(LC_ALL, "Portuguese");

    char continuar;
    do
        {
        struct info contatos[4];
        struct info *p = contatos;
        int numCadastros = 0;

        int opcao;
        do
            {
            printf("\nMenu:\n");
            printf("1. Receber dados\n");
            printf("2. Imprimir dados\n");
            printf("3. Procurar contato\n");
            printf("4. Alterar contato\n");
            printf("5. Excluir contato\n");
            printf("6. Sair\n");
            printf("Escolha uma opção: ");
            scanf("%d", &opcao);

            switch (opcao)
                {
                case 1:
                    receberDados(p, &numCadastros);
                    break;
                case 2:
                    imprimirDados(p, numCadastros);
                    break;
                case 3:
                    procurarContato(p, numCadastros);
                    break;
                case 4:
                    alterarContato(p, numCadastros);
                    break;
                case 5:
                    excluirContato(p, &numCadastros);
                    break;
                case 6:
                    printf("Saindo...\n");
                    break;
                default:
                    printf("Opção inválida!\n");
                    break;
                }
            }
        while (opcao != 6);

        printf("\n\nVocê deseja continuar (s/n): ");
        scanf(" %c", &continuar);
        }
    while(continuar != 'n' && continuar != 'N');
}

#endif
