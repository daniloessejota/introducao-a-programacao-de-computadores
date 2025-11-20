#include <stdio.h>

int main() {

    // Definição das variáveis para a primeira e segunda carta
    unsigned long int populacao_1 = 12325000; 
    int pontosTuristicos = 50;
    float pib = 700280000, area = 1521.11;
    char estado[10] = "A", codigoCarta [20] = "A01", nomeCidade[50] = "SãoPaulo";

    unsigned long int populacao_2 = 6748000;
    int pontosTuristicos_2 = 30;
    float pib_2 = 300500000, area_2 = 1302.50;
    char estado_2[10] = "B", codigoCarta_2[20] = "B02", nomeCidade_2[50] = "RioDeJaneiro";


    //Variáveis para guardar valor do atributo escolhido pelo usuário (jogador) e por fim realizar sua soma:
    int atributoComparar_1, atributoComparar_2;
    float atributo_1_Jogador, atributo_2_Jogador, atributo_1_Adversario, atributo_2_Adversario;


    //Calculando a Densidade Populacional e o PIB per Capita para a primeira carta
    float densidadePopulacional = populacao_1 / area;
    float pibPerCapita = pib / populacao_1;

    //Calculando a Densidade Populacional e o PIB per Capita para a segunda carta
    float densidadePopulacional_2 = populacao_2 / area_2;
    float pibPerCapita_2 = pib_2 / populacao_2;

    //Super Poder
    float superPoder_carta1 =  (float) populacao_1 + (float) pontosTuristicos + pib + area + pibPerCapita + (float) 1/densidadePopulacional;
    
    float superPoder_carta2 =  (float) populacao_2 + (float) pontosTuristicos_2 + pib_2 + area_2 + pibPerCapita_2 + (float) 1/densidadePopulacional_2;

    // Exibição das cartas cadastradas
    printf ("CADASTRO DE CARTAS SUPER TRUNFO - PAÍSES\n");
    printf("\n***** CARTA 1 *****\n");
    printf("Estado: %s\n", estado);
    printf("Código: %s\n", codigoCarta);
    printf("Nome da Cidade: %s\n", nomeCidade);
    printf("População: %d\n", populacao_1);
    printf("Área: %2f Km² \n", area);
    printf("Densidade Populacional: %.2f  hab/Km² \n", densidadePopulacional);
    printf("PIB: R$ %.2f\n", pib);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos);
    printf("SUPER PODER: %.2f\n", superPoder_carta1);


    printf("\n***** CARTA 2 *****\n");
    printf("Estado: %s\n", estado_2);
    printf("Código: %s\n", codigoCarta_2);
    printf("Nome da Cidade: %s\n", nomeCidade_2);
    printf("População: %d\n", populacao_2);
    printf("Área: %2f\n", area_2);
    printf("Densidade Populacional: %.2f\n", densidadePopulacional_2);
    printf("PIB: %.2f\n", pib_2);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita_2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos_2);
    printf("SUPER PODER: %.2f\n", superPoder_carta2);


    //Escolhendo o atributo para comparar

    printf("\nEscolha o que você quer comparar, você pode escolher 2 atributos DIFERENTES \n1 - População; \n2 - Pontos Turísticos; \n3 - PIB; \n4 - Área; \n5 - PIB per Capita; \n6 - Densidade Populacional; \n7 - Super Poder; \n");

    printf("\nPRIMEIRO ATRIBUTO: ");
    scanf("%d", &atributoComparar_1);

    printf("SEGUNDO ATRIBUTO: ");
    scanf("%d", &atributoComparar_2);

    if (atributoComparar_1 == atributoComparar_2)
    {
        printf("Você digitou atributos iguais, tente novamente.");
    }

    else
    {

        //Comparando atributos individualmente - ATRIBUTO 1
        switch (atributoComparar_1)
        {
        case 1:
            if (populacao_1 > populacao_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo POPULAÇÃO e a cidade %s tem maior população que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo POPULAÇÃO e a cidade %s tem maior população que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = populacao_1;
            atributo_1_Adversario = populacao_2;

            break;

        case 2:
            if (pontosTuristicos > pontosTuristicos_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PONTOS TURISTICOS e a cidade %s tem mais pontos turísticos que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PONTOS TURISTICOS e a cidade %s tem mais pontos turísticos que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = pontosTuristicos;
            atributo_1_Adversario = pontosTuristicos_2;

            break;

        case 3:
            if (pib > pib_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB e a cidade %s tem maior PIB que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB e a cidade %s tem maior PIB que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = pib;
            atributo_1_Adversario = pib_2;

            break;

        case 4:
            if (area > area_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo AREA e a cidade %s tem maior área que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo AREA e a cidade %s tem maior área que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = area;
            atributo_1_Adversario = area_2;

            break;

        case 5:
            if (pibPerCapita > pibPerCapita_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB PER CAPITA e a cidade %s tem maior PIB per Capita que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB PER CAPITA e a cidade %s tem maior PIB per Capita que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = pibPerCapita;
            atributo_1_Adversario = pibPerCapita_2;

            break;

        case 6:
            if (densidadePopulacional < densidadePopulacional_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo DENSIDADE POPULACIONAL e a cidade %s tem menor Densidade Populacional que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo DENSIDADE POPULACIONAL e a cidade %s tem menor Densidade Populacional que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = densidadePopulacional;
            atributo_1_Adversario = densidadePopulacional_2;

            break;

        case 7:
            if (superPoder_carta1 > superPoder_carta2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo SUPER PODER e a cidade %s tem maior Super Poder que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo SUPER PODER e a cidade %s tem maior Super Poder que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_1_Jogador = superPoder_carta1;
            atributo_1_Adversario = superPoder_carta2;

            break;  

        default: printf("Atributo inválido! Tente novamente.\n");
            break;
        }


        //ATRIBUTO - 2

        switch (atributoComparar_2)
        {
        case 1:
            if (populacao_1 > populacao_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo POPULAÇÃO e a cidade %s tem maior população que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo POPULAÇÃO e a cidade %s tem maior população que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = populacao_1;
            atributo_2_Adversario = populacao_2;

            break;

        case 2:
            if (pontosTuristicos > pontosTuristicos_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PONTOS TURISTICOS e a cidade %s tem mais pontos turísticos que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PONTOS TURISTICOS e a cidade %s tem mais pontos turísticos que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = pontosTuristicos;
            atributo_2_Adversario = pontosTuristicos_2;

            break;

        case 3:
            if (pib > pib_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB e a cidade %s tem maior PIB que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB e a cidade %s tem maior PIB que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = pib;
            atributo_2_Adversario = pib_2;

            break;

        case 4:
            if (area > area_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo AREA e a cidade %s tem maior área que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo AREA e a cidade %s tem maior área que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = area;
            atributo_2_Adversario = area_2;

            break;

        case 5:
            if (pibPerCapita > pibPerCapita_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB PER CAPITA e a cidade %s tem maior PIB per Capita que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo PIB PER CAPITA e a cidade %s tem maior PIB per Capita que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = pibPerCapita;
            atributo_2_Adversario = pibPerCapita_2; 

            break;

        case 6:
            if (densidadePopulacional < densidadePopulacional_2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo DENSIDADE POPULACIONAL e a cidade %s tem menor Densidade Populacional que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo DENSINDADE POPULACIONAL e a cidade %s tem menor Densidade Populacional que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = densidadePopulacional;
            atributo_2_Adversario = densidadePopulacional_2;

            break;

        case 7:
            if (superPoder_carta1 > superPoder_carta2)
            {
                printf("** %s VENCEU! ** Você escolheu o atributo SUPER PODER e a cidade %s tem maior Super Poder que %s.\n", nomeCidade, nomeCidade, nomeCidade_2);
            } else {
                printf("** %s VENCEU! ** Você escolheu o atributo SUPER PODER e a cidade %s tem maior Super Poder que %s.\n" , nomeCidade_2, nomeCidade_2, nomeCidade);
            }

            atributo_2_Jogador = superPoder_carta1;
            atributo_2_Adversario = superPoder_carta2; 

            break;  

        default: printf("Atributo inválido! Tente novamente.\n");
            break;
        }

    }    

    //Definindo o resultado da partida pela soma dos atributos escolhidos
    printf("\n***** SOMANDO OS ATRIBUTOS - RESULTADO FINAL DA PARTIDA *****\n");    

    if (atributo_1_Jogador + atributo_2_Jogador == atributo_1_Adversario + atributo_2_Adversario)
    {
        printf("\nEMPATE.\n");
    }
    else
    {
        atributo_1_Jogador + atributo_2_Jogador > atributo_1_Adversario + atributo_2_Adversario ? printf("\n** %s É O GRANDE VENCEDOR DA PARTIDA! **\n", nomeCidade) : printf("\n** %s É O GRANDE VENCEDOR DA PARTIDA! **\n", nomeCidade_2);
    }
    
    printf("\n***** FIM DO JOGO *****\n");

    return 0;
}


 