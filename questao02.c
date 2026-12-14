#include <stdio.h>
/*
Autor: Yuri
esse programa que recebe dois valores inteiros x e y, obrigatoriamente
positivos, e mostre o resultado x elevado a y sem utilizar função interna da linguagem, isto é, a
 potência deve ser calculada através de multiplicações.
*/

void entrada(int *x, int *y){
    do {
        printf("Informe um valor positivo para x: ");
        scanf("%d", x);
    } while (*x <= 0);

    do {
        printf("Informe um valor positivo para y: ");
        scanf("%d", y);
    } while (*y <= 0);
}

int potencia(int x, int y){
    int i, total = 1;

    for (i = 1; i <= y; i++){
        total = total * x;
    }

    return total;
}

void resultado(int x, int y, int total){
    printf("\nO valor de %d elevado a %d é igual a %d\n", x, y, total);
}

int main()
{
    int x, y, total;

    entrada(&x, &y);
    total = potencia(x, y);
    resultado(x, y, total);

    return 0;
}
