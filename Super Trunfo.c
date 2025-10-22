#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    //Variáveis utilizadas no programa, separada por carta

        //------------- CARTAS -------------
        // Carta 1: São Paulo
        char nome_estado_1[] = "São Paulo";
        char nome_cidade_1[] = "São Paulo";
        char codigo_carta_1[] = "A01";
        int populacao_1 = 12325000, pontos_turisticos_1 = 50;
        float area_1 = 1521.0, pib_1 = 699.0;
        float densidade_pop_1 = populacao_1 / area_1;
        float inverso_densidade_1 = area_1 / populacao_1;
        float pib_per_capita_1 = (pib_1 * 1000000000) / populacao_1;
        float super_poder_1 = 
                            (populacao_1 / 1000000.0) +         // dividido pela grande de milhões
                            (area_1 / 1000.0) +                 // dividido pela milhar
                            (pib_1) +                           // PIB já em grandeza resumida
                            (pontos_turisticos_1) +             // número simples
                            (pib_per_capita_1 / 10000.0) +      // dividido pela dezena de milhar
                            (inverso_densidade_1 * 1000.0);     // amplificado o inverso da densidade

        // Carta 2: Rio de Janeiro
        char nome_estado_2[] = "Rio de Janeiro";
        char nome_cidade_2[] = "Rio de Janeiro";
        char codigo_carta_2[] = "B01";
        int populacao_2 = 6748000, pontos_turisticos_2 = 30;
        float area_2 = 1200.0, pib_2 = 300.0;
        float densidade_pop_2 = populacao_2 / area_2;
        float inverso_densidade_2 = area_2 / populacao_2;
        float pib_per_capita_2 = (pib_2 * 1000000000) / populacao_2;
        float super_poder_2 = 
                            (populacao_2 / 1000000.0) +         // dividido pela grande de milhões
                            (area_2 / 1000.0) +                 // dividido pela milhar
                            (pib_2) +                           // PIB já em grandeza resumida
                            (pontos_turisticos_2) +             // número simples
                            (pib_per_capita_2 / 10000.0) +      // dividido pela dezena de milhar
                            (inverso_densidade_2 * 1000.0);     // amplificado o inverso da densidade

        // Carta 3: Curitiba
        char nome_estado_3[] = "Paraná";
        char nome_cidade_3[] = "Curitiba";
        char codigo_carta_3[] = "C01";
        int populacao_3 = 1950000, pontos_turisticos_3 = 15;
        float area_3 = 434.0, pib_3 = 125.0;
        float densidade_pop_3 = populacao_3 / area_3;
        float inverso_densidade_3 = area_3 / populacao_3;
        float pib_per_capita_3 = (pib_3 * 1000000000) / populacao_3;
        float super_poder_3 = 
                            (populacao_3 / 1000000.0) +         // dividido pela grande de milhões
                            (area_3 / 1000.0) +                 // dividido pela milhar
                            (pib_3) +                           // PIB já em grandeza resumida
                            (pontos_turisticos_3) +             // número simples
                            (pib_per_capita_3 / 10000.0) +      // dividido pela dezena de milhar
                            (inverso_densidade_3 * 1000.0);     // amplificado o inverso da densidade


        // Carta 4: Belo Horizonte
        char nome_estado_4[] = "Minas Gerais";
        char nome_cidade_4[] = "Belo Horizonte";
        char codigo_carta_4[] = "D01";
        int populacao_4 = 2530000, pontos_turisticos_4 = 14;
        float area_4 = 331.0, pib_4 = 120.0;
        float densidade_pop_4 = populacao_4 / area_4;
        float inverso_densidade_4 = area_4 / populacao_4;
        float pib_per_capita_4 = (pib_4 * 1000000000) / populacao_4;
        float super_poder_4 = 
                            (populacao_4 / 1000000.0) +         // dividido pela grande de milhões
                            (area_4 / 1000.0) +                 // dividido pela milhar
                            (pib_4) +                           // PIB já em grandeza resumida
                            (pontos_turisticos_4) +             // número simples
                            (pib_per_capita_4 / 10000.0) +      // dividido pela dezena de milhar
                            (inverso_densidade_4 * 1000.0);     // amplificado o inverso da densidade

    //------------- MENU INICIAL -------------
    char opcao;
    char escolha_carta;
    int carta_jogador, carta_computador, atributo, resultado;
    int sair = 0;

    srand(time(NULL));

    while(!sair)
    {  
    printf("\n==================================================\n");
    printf("  BEM VINDO AO SUPER TRUNFO!!! VAMOS COMEÇAR?\n");
    printf("====================================================\n");
    printf("Menu do jogo:\n");
    printf("I. Iniciar Jogo\n");
    printf("R. Regras\n");
    printf("C. Cartas cadastradas e seus dados\n");
    printf("S. Sair\n");
    scanf(" %c", &opcao);

    //----------------------- Regras --------------------------------------------------
    switch(opcao) 
        {
        case 'R': 
        case 'r':
            printf("\n");
            printf("O jogo Super Trunfo é muito simples:\n");
            printf("1º Escolha a sua carta.\n");
            printf("2º Escolha o atributo que deseja comparar.\n");
            printf("3º O computador irá escolhar uma carta aleatória para jogar.\n");
            printf("4º Vai aparecer na tela o resultado do jogo (quem venceu ou se deu empate)\n\n");
            printf("OBS: Certifique-se de escolher uma carta válida,\n");
            printf("     em caso de dúvidas, consulte a seção Cartas Cadastradas.");
            printf("\n");
            sair = 0;
            break;
        }
    //-----------------------Cartas Cadastradadas--------------------------------------------------    
    switch(opcao) 
        {
        case 'C': 
        case 'c':
        
        //Início da exibição dos dados das cartas
        
        printf("Cartas cadastradas:\n");
        printf("\n");
        
                printf("Carta 1:\n");
                printf("Estado: %s\n", nome_estado_1);
                printf("Código: %s\n", codigo_carta_1);
                printf("Cidade: %s\n", nome_cidade_1);
                printf("População: %d\n", populacao_1);
                printf("Área: %.2f Km²\n", area_1);
                printf("PIB: R$ %.2f Bilhões de Reais\n", pib_1);
                printf("Pontos Turísticos: %d\n", pontos_turisticos_1);
                printf("Densidade Populacional: %.2f hab/km²\n", densidade_pop_1);
                printf("PIB per capita: R$ %.2f\n", pib_per_capita_1);
                printf("Super Poder: %.2f\n", super_poder_1);         
                printf("\n");

                printf("Carta 2:\n");
                printf("Estado: %s\n", nome_estado_2);
                printf("Código: %s\n", codigo_carta_2);
                printf("Cidade: %s\n", nome_cidade_2);
                printf("População: %d\n", populacao_2);
                printf("Área: %.2f Km²\n", area_2);
                printf("PIB: R$ %.2f Bilhões de Reais\n", pib_2);
                printf("Pontos Turísticos: %d\n", pontos_turisticos_2);
                printf("Densidade Populacional: %.2f hab/km²\n", densidade_pop_2);
                printf("PIB per capita: R$ %.2f\n", pib_per_capita_2);
                printf("Super Poder: %.2f\n", super_poder_2);         
                printf("\n");

                printf("Carta 3:\n");
                printf("Estado: %s\n", nome_estado_3);
                printf("Código: %s\n", codigo_carta_3);
                printf("Cidade: %s\n", nome_cidade_3);
                printf("População: %d\n", populacao_3);
                printf("Área: %.2f Km²\n", area_3);
                printf("PIB: R$ %.2f Bilhões de Reais\n", pib_3);
                printf("Pontos Turísticos: %d\n", pontos_turisticos_3);
                printf("Densidade Populacional: %.2f hab/km²\n", densidade_pop_3);
                printf("PIB per capita: R$ %.2f\n", pib_per_capita_3);
                printf("Super Poder: %.2f\n", super_poder_3);         
                printf("\n");

                printf("Carta 4:\n");
                printf("Estado: %s\n", nome_estado_4);
                printf("Código: %s\n", codigo_carta_4);
                printf("Cidade: %s\n", nome_cidade_4);
                printf("População: %d\n", populacao_4);
                printf("Área: %.2f Km²\n", area_4);
                printf("PIB: R$ %.2f Bilhões de Reais\n", pib_4);
                printf("Pontos Turísticos: %d\n", pontos_turisticos_4);
                printf("Densidade Populacional: %.2f hab/km²\n", densidade_pop_4);
                printf("PIB per capita: R$ %.2f\n", pib_per_capita_4);
                printf("Super Poder: %.2f\n", super_poder_4);         
                printf("\n");

                sair = 0;
        }        
    //--------------------------- O Jogo ----------------------------------------------

    switch(opcao) 
        {
        case 'I': 
        case 'i':
            printf("Primeiro escolha a sua carta:\n");
            printf("1. São Paulo\n");
            printf("2. Rio de Janeiro\n");
            printf("3. Curitiba\n");
            printf("4. Belo Horizonte\n");
            printf("Escolhasua carta:\n");
            scanf(" %c", &escolha_carta);

            //Escolha carta do jogador
            switch(escolha_carta) {
                case '1': 
                    carta_jogador = 1; 
                break;

                case '2': 
                    carta_jogador = 2; 
                break;

                case '3': 
                    carta_jogador = 3; 
                break;

                case '4': 
                    carta_jogador = 4; 
                break;

                default: 
                printf("Escolha inválida!\n"); 
                break;
            }

            // Escolha da carta do computador
            do {
                carta_computador = rand() % 4 + 1;  // gera 1 a 4
            } while(carta_computador == carta_jogador);


            printf("\nO computador escolheu a carta %d!\n", carta_computador);
        }


            // Escolha do atributo
            printf("\nEscolha o atributo para comparação:\n");
            printf("1. População\n2. Área\n3. PIB\n4. Pontos Turísticos\n5. Densidade Populacional\n6. PIB per Capita\n7. Super Poder\n");
            scanf("%d", &atributo);

            // Comparação usando switch + ternário
            switch(atributo) 
            {
                case 1: // População
                    resultado = ( (carta_jogador==1?populacao_1: carta_jogador==2?populacao_2: carta_jogador==3?populacao_3:populacao_4) >
                                  (carta_computador==1?populacao_1: carta_computador==2?populacao_2: carta_computador==3?populacao_3:populacao_4) ) ? 1 :
                               ( (carta_computador==1?populacao_1: carta_computador==2?populacao_2: carta_computador==3?populacao_3:populacao_4) >
                                 (carta_jogador==1?populacao_1: carta_jogador==2?populacao_2: carta_jogador==3?populacao_3:populacao_4) ) ? 2 : 0;
                    break;
                case 2: // Área
                    resultado = ( (carta_jogador==1?area_1: carta_jogador==2?area_2: carta_jogador==3?area_3:area_4) >
                                  (carta_computador==1?area_1: carta_computador==2?area_2: carta_computador==3?area_3:area_4) ) ? 1 :
                               ( (carta_computador==1?area_1: carta_computador==2?area_2: carta_computador==3?area_3:area_4) >
                                 (carta_jogador==1?area_1: carta_jogador==2?area_2: carta_jogador==3?area_3:area_4) ) ? 2 : 0;
                    break;
                case 3: // PIB
                    resultado = ( (carta_jogador==1?pib_1: carta_jogador==2?pib_2: carta_jogador==3?pib_3:pib_4) >
                                  (carta_computador==1?pib_1: carta_computador==2?pib_2: carta_computador==3?pib_3:pib_4) ) ? 1 :
                               ( (carta_computador==1?pib_1: carta_computador==2?pib_2: carta_computador==3?pib_3:pib_4) >
                                 (carta_jogador==1?pib_1: carta_jogador==2?pib_2: carta_jogador==3?pib_3:pib_4) ) ? 2 : 0;
                    break;
                case 4: // Pontos Turísticos
                    resultado = ( (carta_jogador==1?pontos_turisticos_1: carta_jogador==2?pontos_turisticos_2: carta_jogador==3?pontos_turisticos_3:pontos_turisticos_4) >
                                  (carta_computador==1?pontos_turisticos_1: carta_computador==2?pontos_turisticos_2: carta_computador==3?pontos_turisticos_3:pontos_turisticos_4) ) ? 1 :
                               ( (carta_computador==1?pontos_turisticos_1: carta_computador==2?pontos_turisticos_2: carta_computador==3?pontos_turisticos_3:pontos_turisticos_4) >
                                 (carta_jogador==1?pontos_turisticos_1: carta_jogador==2?pontos_turisticos_2: carta_jogador==3?pontos_turisticos_3:pontos_turisticos_4) ) ? 2 : 0;
                    break;
                case 5: // Densidade populacional (menor vence)
                    resultado = ( (carta_jogador==1?densidade_pop_1: carta_jogador==2?densidade_pop_2: carta_jogador==3?densidade_pop_3:densidade_pop_4) <
                                  (carta_computador==1?densidade_pop_1: carta_computador==2?densidade_pop_2: carta_computador==3?densidade_pop_3:densidade_pop_4) ) ? 1 :
                               ( (carta_computador==1?densidade_pop_1: carta_computador==2?densidade_pop_2: carta_computador==3?densidade_pop_3:densidade_pop_4) <
                                 (carta_jogador==1?densidade_pop_1: carta_jogador==2?densidade_pop_2: carta_jogador==3?densidade_pop_3:densidade_pop_4) ) ? 2 : 0;
                    break;
                case 6: // PIB per capita
                    resultado = ( (carta_jogador==1?pib_per_capita_1: carta_jogador==2?pib_per_capita_2: carta_jogador==3?pib_per_capita_3:pib_per_capita_4) >
                                  (carta_computador==1?pib_per_capita_1: carta_computador==2?pib_per_capita_2: carta_computador==3?pib_per_capita_3:pib_per_capita_4) ) ? 1 :
                               ( (carta_computador==1?pib_per_capita_1: carta_computador==2?pib_per_capita_2: carta_computador==3?pib_per_capita_3:pib_per_capita_4) >
                                 (carta_jogador==1?pib_per_capita_1: carta_jogador==2?pib_per_capita_2: carta_jogador==3?pib_per_capita_3:pib_per_capita_4) ) ? 2 : 0;
                    break;
                case 7: // Super Poder
                    resultado = ( (carta_jogador==1?super_poder_1: carta_jogador==2?super_poder_2: carta_jogador==3?super_poder_3:super_poder_4) >
                                  (carta_computador==1?super_poder_1: carta_computador==2?super_poder_2: carta_computador==3?super_poder_3:super_poder_4) ) ? 1 :
                               ( (carta_computador==1?super_poder_1: carta_computador==2?super_poder_2: carta_computador==3?super_poder_3:super_poder_4) >
                                 (carta_jogador==1?super_poder_1: carta_jogador==2?super_poder_2: carta_jogador==3?super_poder_3:super_poder_4) ) ? 2 : 0;
                    break;
                default:
                    printf("Atributo inválido!\n"); return 0;
            }

            // Resultado
            if(resultado == 1) printf("\n✅ Você venceu!\n");
            else if(resultado == 2) printf("\n❌ O computador venceu!\n");
            else printf("\n🤝 Empate!\n");
    //--------------------------- Sair ----------------------------------------------
    switch(opcao)
    {        
        case 'S': case 's':
            printf("\nSaindo...\n");
            return 0;

        default:
            printf("\nOpção inválida!\n");
            return 0;
    }
}
    return 0;
}
