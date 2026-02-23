#include <stdio.h>

int main(){
    int Carta;
    char Estado [20];
    char Codigo [4];
    char Nome_da_Cidade[20];
    int População;
    float Area_km²;
    float PIB_em_valor_reais;
    int Pontos_Turisticos;

    printf("Digite o numero da carta: \n");
    scanf("%d", &Carta);

    printf("Digite o nome do estado: \n");
    scanf( "%s", &Estado);

    printf("Digite o Codigo: \n");
    scanf("%s", &Codigo);

    printf("Digite o nome da cidade: \n");
    scanf("%s", &Nome_da_Cidade);

    printf("Digite sua População: \n");
    scanf("%d", &População);

    printf("Digite sua Area: \n");
    scanf("%f", &Area_km²);

    printf("Digite seu PIB: \n");
    scanf("%f", &PIB_em_valor_reais);

    printf("Digite seus Pontos Turisticos: \n");
    scanf("%d", &Pontos_Turisticos);

    /*

     printF("%formato1, %formato2, %formato3, %formato4, %formato5, %formato6, %formato7, %formato8", variavel1, variavel2, variavel3, variavel4, variavel5, variavel6, variavel7, variavel8)

    %d Imprime um inteiro decimal.
    %f Imprime um numero de ponto flutuante no formato padrão.
    % Imprime uma cadeia (string) de caracteres.

    */

    printf("Carta: %d\n", Carta);
    printf("Nome do estado: %s\n", Estado);
    printf("Codigo: %s\n", Codigo);
    printf("Nome da Cidade: %s\n", Nome_da_Cidade);
    printf("Populaçao: %d\n", População);
    printf("Area: %.2f Km²\n", Area_km²);
    printf("PIB: %.2f bilhões de reais\n", PIB_em_valor_reais );
    printf("Número de Pontos Turísticos: %d\n", Pontos_Turisticos);

    return 0;

}