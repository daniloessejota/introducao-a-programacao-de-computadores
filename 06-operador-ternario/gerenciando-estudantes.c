/*Programa que tem por objetivo realizar o gerenciamento de notas e da situação de um estudante qualquer
integrando vária estruturas de decisão para curmprir esse objetivo.*/

#include <stdio.h>

int main () {

    //Declarando as variáveis
    int opcao;
    float nota1, nota2, nota3, nota4, media;

    //Exibição do menu e leitura da decisão do usuário
    printf("===== GERENCIAMENTO DO ALUNO ===== \n");
    printf("\nOPÇÕES: \n");
    printf("1 - CALCULAR MÉDIA \n");
    printf("2 - CONDIÇÃO DO ALUNO \n");
    printf("3 - SAIR DO PROGRAMA \n");
    printf("\n================================== \n");
    printf("\nDIGITE O NÚMERO DA OPÇÃO: ");
    scanf("%d", &opcao);

    //Executando a solicitação do usuário
    switch (opcao)
    {

    case 1:
        
    printf("\nCALCULANDO A MÉDIA: \n");
    printf("\nDIGITE A 1ª NOTA: ");
    scanf("%f", &nota1);
    printf("\nDIGITE A 2ª NOTA: ");
    scanf("%f", &nota2);
    printf("\nDIGITE A 3ª NOTA: ");
    scanf("%f", &nota3);
    printf("\nDIGITE A 4ª NOTA: "); 
    scanf("%f", &nota4);

    //Criando mecanismo para validação das notas:
    if ((nota1 >= 0 && nota1 <= 10) &&
        (nota2 >= 0 && nota2 <= 10) &&
        (nota3 >= 0 && nota3 <= 10) &&
        (nota4 >= 0 && nota4 <= 10) )
    {
        media = (nota1 + nota2 + nota3 + nota4) /4;
        printf("/n A média do aluno foi: %.2f", media);

    } else
    {
        printf("/n Valor das notas é inválido, tente novamente!");
    }
    break;
    
    case 2: 

    printf("\n=== CONDIÇÃO DO ALUNO === \n");
    printf("\nINFORME A MÉDIA DO ALUNO: ");
    scanf("%f", &media);

    media >= 6 ? printf("O aluno está aprovado por média! Parabéns!") : printf("O aluno está reprovado ou em recuperação!");
    break;

    case 3:
    printf("SAINDO...");
    break;

    default: printf("Comando não especificado...");
        break;
    }

    return 0;

}