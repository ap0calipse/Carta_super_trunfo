#include <stdio.h>      
#include <string.h>   // Biblioteca necessária para usar a função strcspn.

int main() {

    /* Declaração das variáveis das duas cartas */

    char estado[3],estado2[3]; 
    // Armazena a sigla do estado (UF) das duas cartas.

    char codigo[4], codigo2[4];               
    // Armazena o código da carta (até 3 caracteres + terminador).

    char cidade[30], cidade2[30];             
    // Armazena o nome da cidade das cartas.

    unsigned long long int populacao, populacao2;  
    // Armazena a população (valor grande e sempre positivo).

    float area, area2;                        
    // Armazena a área da cidade em km².

    double pib, pib2;                         
    // Armazena o PIB (Produto Interno Bruto).

    int pnts_turistico, pnts_turistico2;      
    // Armazena a quantidade de pontos turísticos.


/* =========================================================
   ENTRADA DE DADOS DA CARTA 1
   ========================================================= */

    printf("-----------\n"); 
    printf("Carta 1\n");
    printf("-----------\n");

    printf("Digite a Unidade Federativa do estado: ");           
    scanf(" %s", estado);                     

    printf("Digite um código (até 3 caracteres): ");
    scanf("%s", codigo);

    getchar();       
    // Limpa o buffer do teclado após o scanf.

    printf("Digite o nome da cidade: ");
    fgets(cidade, 30, stdin);                 
    // Permite ler nomes com espaço.

    cidade[strcspn(cidade, "\n")] = '\0';    
    // Remove a quebra de linha do fgets.

    printf("Digite a quantidade de população: ");
    scanf("%llu", &populacao);

    printf("Digite uma área em km²: ");
    scanf("%f", &area);

    printf("Digite um PIB: $");
    scanf("%lf", &pib);

    printf("Digite a quantidade de pontos turísticos: ");
    scanf("%d", &pnts_turistico);

    getchar();        
    // Limpa o buffer novamente.
    
/* =========================================================
   CÁLCULO DOS ATRIBUTOS DERIVADOS DA CARTA 1
   ========================================================= */

    double densidade, PIBcalculo;
    
    densidade = (double) populacao / area;      
    // Calcula a densidade populacional.

    PIBcalculo = (double) pib / populacao;    
    // Calcula o PIB per capita.


/* =========================================================
   ENTRADA DE DADOS DA CARTA 2
   ========================================================= */

    printf(" ");
    printf("-----------\n");
    printf("Carta 2\n");
    printf("-----------\n");

    printf("Digite a Unidade Federativa do estado: ");
    scanf(" %s", estado2);

    printf("Digite um código (até 3 caracteres): ");
    scanf("%s", codigo2);
    
    getchar();

    printf("Digite o nome da cidade: ");
    fgets(cidade2, 30, stdin);                   

    cidade2[strcspn(cidade2, "\n")] = '\0';     
    // Remove a quebra de linha do fgets.

    printf("Digite quantidade de população: ");
    scanf("%llu", &populacao2);

    printf("Digite uma área em km²: ");
    scanf("%f", &area2);

    printf("Digite um PIB: $");
    scanf("%lf", &pib2);

    printf("Digite quantidade de pontos turísticos: ");
    scanf("%d", &pnts_turistico2);

    getchar();      
    // Limpa o buffer.

/* =========================================================
   CÁLCULO DOS ATRIBUTOS DERIVADOS DA CARTA 2
   ========================================================= */

    double densidade2,PIBcalculo2;       
    // Variáveis para armazenar valores calculados.
    
    densidade2 = (double) populacao2 / area2;         
    // Cálculo da densidade populacional.

    PIBcalculo2 = (double) pib2 / populacao2;   
    // Cálculo do PIB per capita.


/* =========================================================
   EXIBIÇÃO DOS DADOS DAS CARTAS
   ========================================================= */

    printf("\n");
    printf("-----DADOS-----\n");      
    printf("\n");


/* ============================
   SAÍDA DOS DADOS DA CARTA 1
   ============================ */

    printf("-----------\n");
    printf("Carta 1\n");
    printf("-----------\n");

    printf("Estado: %s\n",estado);
    printf("Codigo: %s\n", codigo);
    printf("Nome da Cidade: %s\n", cidade);
    printf("População: %llu\n", populacao);
    printf("Área: %.2f km²\n", area);
    printf("Pib: %.1f\n", pib);
    printf("Número de Pontos Turísticos: %d\n", pnts_turistico);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("Pib per Capita: %.2f reais\n", PIBcalculo);


/* ============================
   SAÍDA DOS DADOS DA CARTA 2
   ============================ */

    printf("-----------\n");
    printf("Carta 2\n");
    printf("-----------\n");

    printf("Estado: %s\n",estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %llu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("Pib: %.1f\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pnts_turistico2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("Pib per Capita: %.2f reais\n", PIBcalculo2);

    printf("\n");


/* =========================================================
   MENU DE ESCOLHA DOS ATRIBUTOS PARA COMPARAÇÃO
   ========================================================= */

    int atributo1, atributo2;
    int opcao1,opcao2;

    printf("Bem-vindo ao jogo\n");

    printf("Escolha o primeiro atributo!\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - Pib\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade demográfica\n");
    printf("6 - Pib per capita\n");
    printf("\nEscolha: ");
    scanf("%d", &opcao1);


/* =========================================================
   COMPARAÇÃO DO PRIMEIRO ATRIBUTO
   ========================================================= */

    switch (opcao1)
    {
    case 1:
        printf("Você escolheu a opção população\n");
        atributo1 = populacao > populacao2 ? 1 : 0;
        break;

    case 2:
        printf("Você escolheu a opção área\n");
        atributo1 = area > area2 ? 1 : 0;
        break;

    case 3:
        printf("Você escolheu a opção PIB\n");
        atributo1 = pib > pib2 ? 1 : 0;
        break;

    case 4:
        printf("Você escolheu a opção pontos turísticos\n");
        atributo1 = pnts_turistico > pnts_turistico2 ? 1 : 0;
        break;

    case 5:
        printf("Você escolheu a opção densidade demográfica\n");
        atributo1 = densidade < densidade2 ? 1 : 0;
        // Menor densidade vence.
        break;

    case 6:
        printf("Você escolheu a opção PIB per capita\n");
        atributo1 = PIBcalculo > PIBcalculo2 ? 1 : 0;
        break;

    default:
        printf("Atributo inválido\n");
        break;
    }


/* =========================================================
   ESCOLHA DO SEGUNDO ATRIBUTO
   ========================================================= */

    printf("Escolha o segundo atributo!\n");
    printf("Restrição: Você deve escolher um atributo diferente do primeiro\n");

    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - Pib\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade demográfica\n");
    printf("6 - Pib per capita\n");

    printf("\nEscolha: ");
    scanf("%d", &opcao2);


/* =========================================================
   VERIFICAÇÃO SE O ATRIBUTO É IGUAL AO PRIMEIRO
   ========================================================= */

    if (opcao1 == opcao2)
    {
        printf("Você escolheu o mesmo atributo!\n");
    } 
    else 
    {

        switch (opcao2)
        {

        case 1:
            printf("Você escolheu a opção população\n");
            atributo2 = populacao > populacao2 ? 1 : 0;
            break;

        case 2:
            printf("Você escolheu a opção área\n");
            atributo2 = area > area2 ? 1 : 0;
            break;

        case 3:
            printf("Você escolheu a opção PIB\n");
            atributo2 = pib > pib2 ? 1 : 0;
            break;

        case 4:
            printf("Você escolheu a opção pontos turísticos\n");
            atributo2 = pnts_turistico > pnts_turistico2 ? 1 : 0;
            break;

        case 5:
            printf("Você escolheu a opção densidade demográfica\n");
            atributo2 = densidade < densidade2 ? 1 : 0;
            break;

        case 6:
            printf("Você escolheu a opção PIB per capita\n");
            atributo2 = PIBcalculo > PIBcalculo2 ? 1 : 0;
            break;

        default:
            printf("Atributo inválido!");
            break;
        }


/* =========================================================
   RESULTADO FINAL DA COMPARAÇÃO
   ========================================================= */

        if (atributo1 && atributo2)
        {
            printf("Parabéns! Você venceu.\n");
        } 
        else if (atributo1 != atributo2)
        {
            printf("Empate!\n");
        } 
        else 
        {
            printf("Você perdeu.\n");
        }
        
    }
    
/* =========================================================
   ESPAÇAMENTO FINAL PARA ORGANIZAÇÃO DA SAÍDA
   ========================================================= */

    printf("\n");
    printf("\n");
    printf("\n");

    return 0;
}
