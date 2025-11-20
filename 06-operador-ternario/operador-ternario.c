#include <stdio.h>

int main () {
    //Declarando as variáveis
    int idade;

    //Solicitar a idade ao usuário
    printf("Informe sua idade: ");
    scanf("%d", &idade);

    //Operador Ternário em Linguagem C
    idade >= 18 ? printf("Você já é maior de idade!") : printf("Você ainda é menor de idade!");

    return 0;
}