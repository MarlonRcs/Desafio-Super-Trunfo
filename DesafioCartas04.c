#include <stdio.h>

int main() {

    // ===== Cartas Pré-cadastradas =====
    char pais1[] = "Sao paulo";
    int populacao1 = 12325000;
    float area1 = 1521.11;
    float pib1 = 699.28;
    int pontosTuristicos1 = 50;

    char pais2[] = "Rio de janeiro";
    int populacao2 = 6748000;
    float area2 = 1200.25;
    float pib2 = 300.50;
    int pontosTuristicos2 = 30;

    // ===== Cálculo da densidade demográfica =====
    float densidade1 = (float)populacao1 / area1;
    float densidade2 = (float)populacao2 / area2;

    int atributo1, atributo2;

    printf("====== SUPER TRUNFO - DESAFIO FINAL ======\n");

    // ===== PRIMEIRO ATRIBUTO =====
    printf("\nEscolha o PRIMEIRO atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    scanf("%d", &atributo1);

    // ===== SEGUNDO ATRIBUTO (MENU DINÂMICO) =====
    printf("\nEscolha o SEGUNDO atributo (diferente do primeiro):\n");
    for (int i = 1; i <= 5; i++) {
        if (i != atributo1) {  // não mostrar o atributo já escolhido
            switch(i) {
                case 1: printf("1 - Populacao\n"); break;
                case 2: printf("2 - Area\n"); break;
                case 3: printf("3 - PIB\n"); break;
                case 4: printf("4 - Pontos Turisticos\n"); break;
                case 5: printf("5 - Densidade Demografica\n"); break;
            }
        }
    }
    scanf("%d", &atributo2);

    if (atributo1 == atributo2) {
        printf("Erro: atributos iguais!\n");
        return 0;
    }

    // ===== Variáveis para armazenar os valores dos atributos escolhidos =====
    float atributo1_carta1, atributo1_carta2;
    float atributo2_carta1, atributo2_carta2;

    char *nome_atributo1;
    char *nome_atributo2;

    // ===== ATRIBUTO 1 =====
    switch(atributo1) {
        case 1:
            atributo1_carta1 = populacao1;
            atributo1_carta2 = populacao2;
            nome_atributo1 = "Populacao";
            break;
        case 2:
            atributo1_carta1 = area1;
            atributo1_carta2 = area2;
            nome_atributo1 = "Area";
            break;
        case 3:
            atributo1_carta1 = pib1;
            atributo1_carta2 = pib2;
            nome_atributo1 = "PIB";
            break;
        case 4:
            atributo1_carta1 = pontosTuristicos1;
            atributo1_carta2 = pontosTuristicos2;
            nome_atributo1 = "Pontos Turisticos";
            break;
        case 5:
            atributo1_carta1 = densidade1;
            atributo1_carta2 = densidade2;
            nome_atributo1 = "Densidade Demografica";
            break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // ===== ATRIBUTO 2 =====
    switch(atributo2) {
        case 1:
            atributo2_carta1 = populacao1;
            atributo2_carta2 = populacao2;
            nome_atributo2 = "Populacao";
            break;
        case 2:
            atributo2_carta1 = area1;
            atributo2_carta2 = area2;
            nome_atributo2 = "Area";
            break;
        case 3:
            atributo2_carta1 = pib1;
            atributo2_carta2 = pib2;
            nome_atributo2 = "PIB";
            break;
        case 4:
            atributo2_carta1 = pontosTuristicos1;
            atributo2_carta2 = pontosTuristicos2;
            nome_atributo2 = "Pontos Turisticos";
            break;
        case 5:
            atributo2_carta1 = densidade1;
            atributo2_carta2 = densidade2;
            nome_atributo2 = "Densidade Demografica";
            break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    // ===== APLICAR REGRA ESPECIAL: densidade menor vence =====
    // Se o atributo for densidade, inverter o valor para comparação
    float valor1_atributo1 = (atributo1 == 5) ? -atributo1_carta1 : atributo1_carta1;
    float valor2_atributo1 = (atributo1 == 5) ? -atributo1_carta2 : atributo1_carta2;
    float valor1_atributo2 = (atributo2 == 5) ? -atributo2_carta1 : atributo2_carta1;
    float valor2_atributo2 = (atributo2 == 5) ? -atributo2_carta2 : atributo2_carta2;

    // ===== SOMA DOS ATRIBUTOS PARA DEFINIR VENCEDOR =====
    float soma1 = valor1_atributo1 + valor1_atributo2;
    float soma2 = valor2_atributo1 + valor2_atributo2;

    // ===== EXIBIÇÃO =====
    printf("\n======= RESULTADO =======\n");
    printf("Pais 1: %s\n", pais1);
    printf("Pais 2: %s\n\n", pais2);

    printf("Atributos escolhidos: %s e %s\n\n", nome_atributo1, nome_atributo2);

    printf("%s:\n", pais1);
    printf("  %s: %.2f\n", nome_atributo1, atributo1_carta1);
    printf("  %s: %.2f\n", nome_atributo2, atributo2_carta1);
    printf("  Soma: %.2f\n\n", soma1);

    printf("%s:\n", pais2);
    printf("  %s: %.2f\n", nome_atributo1, atributo1_carta2);
    printf("  %s: %.2f\n", nome_atributo2, atributo2_carta2);
    printf("  Soma: %.2f\n\n", soma2);

    // ===== VENCEDOR =====
    printf("Vencedor: %s\n",
        (soma1 > soma2) ? pais1 :
        (soma2 > soma1) ? pais2 :
        "Empate!"
    );

    return 0;
}
