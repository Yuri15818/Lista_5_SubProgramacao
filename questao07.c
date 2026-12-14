#include <stdio.h>
/*
Autor: Yuri
Este programa apresenta um menu de opções:
1. Média aritmética (duas notas)
2. Média ponderada (três notas e seus respectivos pesos)
3. Sair
*/

int menu()
{
    int opcao;

    printf("\nMenu de opções:\n");
    printf("1. Média aritmética\n");
    printf("2. Média ponderada\n");
    printf("3. Sair\n");
    printf("Escolha uma opção: ");
    scanf("%i", &opcao);

    return opcao;
}

float mediaAritmetica(float n1, float n2)
{
    return (n1 + n2) / 2;
}

float mediaPonderada(float n1, float p1, float n2, float p2, float n3, float p3)
{
    return (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
}

void opcaoMediaAritmetica()
{
    float n1, n2;


    printf("\nInforme a primeira nota: ");
    scanf("%f", &n1);
    printf("Informe a segunda nota: ");
    scanf("%f", &n2);

    printf("\nMédia aritmética: %.2f\n", mediaAritmetica(n1, n2));
}

void opcaoMediaPonderada()
{
    float n1, n2, n3, p1, p2, p3;

    printf("\nInforme a primeira nota e seu peso: ");
    scanf("%f %f", &n1, &p1);
    printf("Informe a segunda nota e seu peso: ");
    scanf("%f %f", &n2, &p2);
    printf("Informe a terceira nota e seu peso: ");
    scanf("%f %f", &n3, &p3);

    if (p1 + p2 + p3 <= 0)
    {
        printf("\nA soma dos pesos deve ser maior que zero!\n");
    }
    else
    {
        printf("\nMédia ponderada: %.2f\n",
               mediaPonderada(n1, p1, n2, p2, n3, p3));
    }
}

void processaEntrada()
{
    int opcao;

    do
    {
        opcao = menu();

        switch (opcao)
        {
        case 1:
            opcaoMediaAritmetica();
            break;
        case 2:
            opcaoMediaPonderada();
            break;
        case 3:
            printf("\nEncerrando o programa...\n");
            break;
        default:
            printf("\nOpção inválida! Escolha 1, 2 ou 3.\n");
        }
    } while (opcao != 3);
}

int main()
{
    processaEntrada();

    return 0;
}
