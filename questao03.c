#include <stdio.h>
#include <math.h>
/*
Autor: Yuri
Este programa recebe um conjunto de números inteiros obrigatoriamente
positivos e informa a quantidade de números de Fibonacci. A entrada de dados é
encerrada mediante questionamento ao usuário.
*/

int entrada()
{
    int n;

    do
    {
        printf("Informe um número inteiro positivo: ");
        scanf("%i", &n);

        if (n <= 0)
        {
            printf("\nInforme um número POSITIVO!\n");
        }
    } while (n <= 0);

    return n;
}

int continuar()
{
    int resp;

    printf("Deseja continuar? Digite 1: ");
    scanf("%i", &resp);

    return (resp == 1);
}


int ehQuadradoPerfeito(long long x)
{
    if (x < 0)
        return 0;

    long long raiz = (long long)(sqrt((double)x) + 0.5);
    return raiz * raiz == x;
}


int ehFibo(int num)
{
    long long n = num;
    long long formula1 = 5 * n * n - 4;
    long long formula2 = 5 * n * n + 4;

    return ehQuadradoPerfeito(formula1) || ehQuadradoPerfeito(formula2);
}

int processaEntrada()
{
    int n;
    int c = 0;

    do
    {
        
        n = entrada();

    
        if (ehFibo(n))
        {
            c++;
        }
    } while (continuar());

    return c;
}

void resultado(int x)
{
    printf("\nForam informados %i número(s) que pertencem à sequência de Fibonacci.\n", x);
}

int main()
{
    int r;

    r = processaEntrada();
    resultado(r);

    return 0;
}
