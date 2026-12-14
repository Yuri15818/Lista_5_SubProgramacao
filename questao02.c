#include <stdio.h>
/*
Autor: Yuri 
Este programa recebe um número inteiro e informe se ele é ou não
palíndromo.
*/
int entrada(){
  int num;

  printf("Informe um número inteiro: ");
  scanf("%d", &num);

  return num;
}
int ehPalindromo(int num){
    int original, invertido = 0;
    
    if(num<0){
        num = -num;
        
    }
    original = num;
    while (num>0){
        invertido = invertido * 10 + num % 10;
        num /= 10;
    }

    return original == invertido;
}

void resultado(int num, int palindromo){
    
    if (palindromo){
        printf("%d é palindromo!", num);
    }
    else{
        printf("%d não é palindromo", num);
    }
}


int main()
{
    int num, palindromo;

    num = entrada();
    palindromo = ehPalindromo(num);
    resultado (num, palindromo);

    return 0;
}

