//Nesse jogo o usuário vai 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

    //Declarando as variáveis
    int numeroJogador, numeroComputador, resultado;
    char comparador;

    // Geração da jogada do computador
    srand(time(0));
    numeroComputador = (rand() % 100) + 1; // Gera um número aleatório entre 1 e 100

    // Exibição do menu e leitura da jogada do usuário
    printf(" ===== MAIOR, MENOR OU IGUAL ===== \n");
    printf("\nEscolha um número para comparar e o tipo de comparação desejada: \n");
    printf("A - MAIOR \n");
    printf("B - MENOR \n"); 
    printf("C - IGUAL \n");
    printf("Digite a opção com o tipo de comparação desejada: ");
    scanf ("%c", &comparador);

    printf("Digite o número a ser comparado: ");
    scanf ("%d", &numeroJogador);

    //Exibição do múmero do computador
    printf("O computador escolheu o número: %d \n", numeroComputador);


    //Executando a lógica do jogo
    switch (comparador)
    {
    case 'A':
    case 'a':
        printf("Você escolheu a opção MAIOR\n");
        numeroJogador > numeroComputador ? printf("PARABÉNS! VENCEU!!!" ) : printf("Você PERDEU!!"); 
        break;

    case 'B':
    case 'b':
        printf("Você escolheu a opção MENOR\n");
        numeroJogador <numeroComputador ? printf("PARABÉNS! VENCEU!!!" ) : printf("Você PERDEU!!"); 
    break;

    case 'C':
    case 'c':
        printf("Você escolheu a opção IGUAL\n");
        numeroJogador ==numeroComputador ? printf("PARABÉNS! VENCEU!!!" ) : printf("Você PERDEU!!"); 
    break;

    default: printf("A opção escolhida é inválida! Tente novamente.");
    break;
    }

    return 0;
}
