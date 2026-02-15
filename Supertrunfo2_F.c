#include <stdio.h>

int main() {
    // Dados das Cartas (Pré-cadastrados para o desafio)
    char pais1[] = "Brasil", pais2[] = "Japao";
    unsigned long int pop1 = 214000000, pop2 = 125000000;
    float area1 = 8515767.0, area2 = 377975.0;
    float pib1 = 1.6, pib2 = 4.9; // Em trilhões
    float dens1 = (float)pop1 / area1, dens2 = (float)pop2 / area2;
    
    int escolha1, escolha2;
    float valor1_A1, valor2_A1, valor1_A2, valor2_A2;
    char *nomeAtributo1, *nomeAtributo2;

    printf("--- SUPER TRUNFO MESTRE ---\n");
    
    // --- PRIMEIRO MENU ---
    printf("Escolha o 1º atributo:\n1. Populacao\n2. Area\n3. PIB\n4. Densidade\nOpcao: ");
    scanf("%d", &escolha1);

    // --- SEGUNDO MENU (Lógica de não repetição) ---
    printf("\nEscolha o 2º atributo (diferente do primeiro):\n");
    if(escolha1 != 1) printf("1. Populacao\n");
    if(escolha1 != 2) printf("2. Area\n");
    if(escolha1 != 3) printf("3. PIB\n");
    if(escolha1 != 4) printf("4. Densidade\n");
    printf("Opcao: ");
    scanf("%d", &escolha2);

    if (escolha1 == escolha2) {
        printf("\nErro: Voce escolheu o mesmo atributo. Reinicie o jogo.\n");
        return 0;
    }

    // --- ATRIBUIÇÃO DE VALORES USANDO SWITCH ---
    // Atributo 1
    switch(escolha1) {
        case 1: valor1_A1 = pop1; valor2_A1 = pop2; nomeAtributo1 = "Populacao"; break;
        case 2: valor1_A1 = area1; valor2_A1 = area2; nomeAtributo1 = "Area"; break;
        case 3: valor1_A1 = pib1; valor2_A1 = pib2; nomeAtributo1 = "PIB"; break;
        case 4: valor1_A1 = dens1; valor2_A1 = dens2; nomeAtributo1 = "Densidade"; break;
        default: printf("Opcao Invalida."); return 0;
    }

    // Atributo 2
    switch(escolha2) {
        case 1: valor1_A2 = pop1; valor2_A2 = pop2; nomeAtributo2 = "Populacao"; break;
        case 2: valor1_A2 = area1; valor2_A2 = area2; nomeAtributo2 = "Area"; break;
        case 3: valor1_A2 = pib1; valor2_A2 = pib2; nomeAtributo2 = "PIB"; break;
        case 4: valor1_A2 = dens1; valor2_A2 = dens2; nomeAtributo2 = "Densidade"; break;
        default: printf("Opcao Invalida."); return 0;
    }

    // --- LÓGICA DE SOMA (Tratando a Densidade Invertida) ---
    // Se for densidade, usamos o inverso para a soma (ou um peso negativo) 
    // Para simplificar: na soma, quanto menor a densidade, mais ela soma pontos.
    float pontosCarta1 = (escolha1 == 4) ? (1/valor1_A1 * 1000000) : valor1_A1;
    pontosCarta1 += (escolha2 == 4) ? (1/valor1_A2 * 1000000) : valor1_A2;

    float pontosCarta2 = (escolha1 == 4) ? (1/valor2_A1 * 1000000) : valor2_A1;
    pontosCarta2 += (escolha2 == 4) ? (1/valor2_A2 * 1000000) : valor2_A2;

    // --- EXIBIÇÃO DOS RESULTADOS ---
    printf("\n=================================\n");
    printf("CONFRONTO: %s vs %s\n", pais1, pais2);
    printf("Atributo 1: %s (%.2f vs %.2f)\n", nomeAtributo1, valor1_A1, valor2_A1);
    printf("Atributo 2: %s (%.2f vs %.2f)\n", nomeAtributo2, valor1_A2, valor2_A2);
    printf("SOMA TOTAL DE PONTOS: %.2f vs %.2f\n", pontosCarta1, pontosCarta2);
    printf("---------------------------------\n");

    // Uso do Operador Ternário para determinar vencedor (Requisito Mestre)
    (pontosCarta1 > pontosCarta2) ? printf("RESULTADO: %s VENCEU!\n", pais1) : 
    (pontosCarta2 > pontosCarta1) ? printf("RESULTADO: %s VENCEU!\n", pais2) : 
                                    printf("RESULTADO: EMPATE!\n");
    printf("=================================\n");

    return 0;
}