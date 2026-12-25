#include <stdio.h>

int main() {

    int i, num , soma = 0;

    printf("Digite um numero: ");
    scanf("%d", &num);

    for (i = 1; i <= 5; i++)
    {

        if (num %2 == 0)
        {
            soma = soma + num;
        }

        printf("%d", soma);
        
    }

    return 0;

}