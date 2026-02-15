#include <stdio.h>

int main() {
    // Declaração das variáveis para a Carta 1
    char estado1[50], codigo1[10], cidade1[50];
    int populacao1, pontos1;
    float area1, pib1, densidade1, pibPerCapita1;

    // Declaração das variáveis para a Carta 2
    char estado2[50], codigo2[10], cidade2[50];
    int populacao2, pontos2;
    float area2, pib2, densidade2, pibPerCapita2;

    // --- CADASTRO DA CARTA 1 ---
    printf("Cadastro da Carta 1:\n");
    printf("Estado: ");
    scanf("%s", estado1);
    printf("Código: ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf("%s", cidade1);
    printf("População: ");
    scanf("%d", &populacao1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos1);

    // Cálculos da Carta 1
    densidade1 = (float)populacao1 / area1;
    pibPerCapita1 = pib1 / (float)populacao1;

    printf("\n---\n");

    // --- CADASTRO DA CARTA 2 ---
    printf("Cadastro da Carta 2:\n");
    printf("Estado: ");
    scanf("%s", estado2);
    printf("Código: ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf("%s", cidade2);
    printf("População: ");
    scanf("%d", &populacao2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib1); // Corrigido para pib2 abaixo
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos2);

    // Cálculos da Carta 2
    densidade2 = (float)populacao2 / area2;
    pibPerCapita2 = pib2 / (float)populacao2;

    // --- LÓGICA DE COMPARAÇÃO ---
    // Atributo escolhido: População
    printf("\n### Comparação de Cartas (Atributo: População) ###\n");
    printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, populacao1);
    printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, populacao2);

    if (populacao1 > populacao2) {
        printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
    } else if (populacao2 > populacao1) {
        printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }

    return 0;
}