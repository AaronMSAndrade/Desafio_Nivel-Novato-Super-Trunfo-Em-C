#include <stdio.h>

int main() {
    //Carta 1
    char est1;
    char cod1[4];
    char nome1[29];
    int pop1;
    float are1;
    float pib1;
    int pon1;
    //Carta 2
    char est2;
    char cod2[4];
    char nome2[29];
    int pop2;
    float are2;
    float pib2;
    int pon2;
    //Perguntas Carta 1
    printf("- Carta 1 -\n");
    printf("Insira a Letra Inicial do Seu Estado (A-H): ");
    scanf("%c", &est1);
    printf("Insira o Codigo do Seu Estado (Inicial+2 Numeros, ex: A01): ");
    scanf("%s", &cod1);
    printf("Insira o Nome da Cidade: ");
    scanf(" %[^\n]", &nome1);
    printf("Insira a Populacao: ");
    scanf("%d", &pop1);
    printf("Insira a Area (km2): ");
    scanf("%f", &are1);
    printf("Insira o PIB: ");
    scanf("%f", &pib1);
    printf("Insira a Quantidade de Pontos Turisticos: ");
    scanf("%d", &pon1);
    //Perguntas Carta 2
    printf("\n- Carta 2 -\n");
    printf("Insira a Letra Inicial do Seu Estado (A-H): ");
    scanf(" %c", &est2);
    printf("Insira o Codigo do Seu Estado (Inicial+2 Numeros, ex: A01): ");
    scanf("%s", &cod2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", &nome2);
    printf("Insira a Populacao: ");
    scanf("%d", &pop2);
    printf("Insira a Area (km2): ");
    scanf("%f", &are2);
    printf("Insira o PIB: ");
    scanf("%f", &pib2);
    printf("Insira a Quantidade de Pontos Turisticos: ");
    scanf("%d", &pon2);
    //Carta 1
    printf("\n--- Cartas Cadastradas ---\n");
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", est1);
    printf("Codigo: %s\n", cod1);
    printf("Nome da Cidade: %s\n", nome1);
    printf("Populacao: %d\n", pop1);
    printf("Area: %.2f km2\n", are1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pon1);
    //Carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %c\n", est2);
    printf("Codigo: %s\n", cod2);
    printf("Nome da Cidade: %s\n", nome2);
    printf("Populacao: %d\n", pop2);
    printf("Area: %.2f km2\n", are2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pon2);
    return 0;
}