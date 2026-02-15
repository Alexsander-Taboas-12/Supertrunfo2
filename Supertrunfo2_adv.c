#include <stdio.h>

int main() {
    // --- CADASTRO PRÉ-DEFINIDO (Conforme simplificação do desafio) ---
    // Carta 1
    char pais1[] = "Brasil", codigo1[] = "A01";
    unsigned long int populacao1 = 214300000;
    float area1 = 8515767.0, pib1 = 1608000000000.0;
    int pontos1 = 50;
    float densidade1 = (float)populacao1 / area1;

    // Carta 2
    char pais2[] = "Argentina", codigo2[] = "B02";
    unsigned long int populacao2 = 45810000;
    float area2 = 2780400.0, pib2 = 487200000000.0;
    int pontos2 = 35;
    float densidade2 = (float)populacao2 / area2;

    int opcao;

    // --- MENU INTERATIVO ---
    printf("--- SUPER TRUNFO: PAÍSES ---\n");
    printf("Escolha o atributo para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("\n=================================\n");

    // --- LÓGICA DE COMPARAÇÃO COM SWITCH E IF-ELSE ---
    switch (opcao) {
        case 1: // População (Maior vence)
            printf("Atributo: População\n");
            printf("%s: %lu\n", pais1, populacao1);
            printf("%s: %lu\n", pais2, populacao2);
            
            if (populacao1 > populacao2) {
                printf("Resultado: %s VENCEU!\n", pais1);
            } else if (populacao2 > populacao1) {
                printf("Resultado: %s VENCEU!\n", pais2);
            } else {
                printf("Resultado: EMPATE!\n");
            }
            break;

        case 2: // Área (Maior vence)
            printf("Atributo: Área\n");
            printf("%s: %.2f km²\n", pais1, area1);
            printf("%s: %.2f km²\n", pais2, area2);
            
            if (area1 > area2) {
                printf("Resultado: %s VENCEU!\n", pais1);
            } else if (area2 > area1) {
                printf("Resultado: %s VENCEU!\n", pais2);
            } else {
                printf("Resultado: EMPATE!\n");
            }
            break;

        case 3: // PIB (Maior vence)
            printf("Atributo: PIB\n");
            printf("%s: %.2f\n", pais1, pib1);
            printf("%s: %.2f\n", pais2, pib2);
            
            if (pib1 > pib2) {
                printf("Resultado: %s VENCEU!\n", pais1);
            } else if (pib2 > pib1) {
                printf("Resultado: %s VENCEU!\n", pais2);
            } else {
                printf("Resultado: EMPATE!\n");
            }
            break;

        case 4: // Pontos Turísticos (Maior vence)
            printf("Atributo: Pontos Turísticos\n");
            printf("%s: %d\n", pais1, pontos1);
            printf("%s: %d\n", pais2, pontos2);
            
            if (pontos1 > pontos2) {
                printf("Resultado: %s VENCEU!\n", pais1);
            } else if (pontos2 > pontos1) {
                printf("Resultado: %s VENCEU!\n", pais2);
            } else {
                printf("Resultado: EMPATE!\n");
            }
            break;

        case 5: // Densidade Demográfica (MENOR vence)
            printf("Atributo: Densidade Demográfica\n");
            printf("%s: %.2f hab/km²\n", pais1, densidade1);
            printf("%s: %.2f hab/km²\n", pais2, densidade2);
            
            // Lógica invertida: menor valor é melhor
            if (densidade1 < densidade2) {
                printf("Resultado: %s VENCEU (Menor densidade)!\n", pais1);
            } else if (densidade2 < densidade1) {
                printf("Resultado: %s VENCEU (Menor densidade)!\n", pais2);
            } else {
                printf("Resultado: EMPATE!\n");
            }
            break;

        default:
            printf("Opção inválida! Tente novamente selecionando de 1 a 5.\n");
            break;
    }

    printf("=================================\n");

    return 0;
}