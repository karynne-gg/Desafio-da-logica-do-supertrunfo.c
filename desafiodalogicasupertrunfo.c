#include  <stdio.h>

int main(){

    char estado1, estado2;
    char codigo1, codigo2;
    char cidade1, cidade2;
    int população1, população2;
    float area1, area2;
    float pib1, pib2;
    int pontosT1, pontosT2;
    float densidade1, densidade2;
    float pibPC1, pibPC2;

    //Dados da carta 1:

    printf("Carta 1:\n");
    printf("Digite a sigla do Estado:\n");
    scanf("%s", &estado1);

    printf("Digite o codigo do Estado:\n");
    scanf("%s", &codigo1);

    printf("Digite o nome da cidade:\n");
    scanf("%s", &cidade1);

    printf("Digite a população da cidade:\n");
    scanf("%d", &população1);

    printf("Dgite a área da cidade:\n");
    scanf("%f", &area1);

    printf("Digte o PIB da cidade:\n");
    scanf("%f", &pib1);

    printf("Digite a quantidade de pontos turisticos da cidade:\n");
    scanf("%d", &pontosT1);

    densidade1 = população1 / area1;
    pibPC1 = pib1 / população1;


    //Dados da carta 2:

    printf("Carta 2:\n");
    





    return 0;
}

