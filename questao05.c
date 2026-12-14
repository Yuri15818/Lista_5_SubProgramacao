#include <stdio.h>
#include <math.h>
/*
Autor: Yuri
Este programa recebe um conjunto de números inteiros obrigatoriamente
não negativos e informa o sucessor primo do maior número de Fibonacci
do conjunto. A entrada de dados é encerrada mediante questionamento ao usuário.
*/

int entrada()
{
    int n;

    do
    {
        printf("Informe um número inteiro não negativo: ");
        scanf("%i", &n);

        if (n < 0)
        {
            printf("\nInforme um número NÃO NEGATIVO!\n");
        }
    } while (n < 0);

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

int ehPrimo(int num)
{
    int i;

    if (num < 2)
        return 0;

    for (i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int proximoPrimo(int num)
{
    int p = num + 1;

    while (!ehPrimo(p))
    {
        p++;
    }

    return p;
}

int processaEntrada()
{
    int n;
    int maior = -1;

    do
    {

        n = entrada();

 
        if (ehFibo(n) && n > maior)
        {
            maior = n;
        }
    } while (continuar());

    return maior;
}

void resultado(int maior)
{
    if (maior == -1)
    {
        printf("\nNenhum número de Fibonacci foi informado.\n");
    }
    else
    {
        printf("\nO maior número de Fibonacci é %i e seu sucessor primo é %i.\n",
               maior, proximoPrimo(maior));
    }
}

int main()
{
    int r;

    r = processaEntrada();
    resultado(r);

    return 0;
}
