#include <stdio.h>
#include "./headers/utils.h"
#include "./headers/consts.h"


int main() {

    int numParaConverterInt;
    int base;
    int tipoParaConverter;
    int casas;
    char resultado[50];

    printf("Seu número terá quantas casas?: ");
    scanf("%d", &casas);

    printf("\nDigite um número para conversão: ");
    scanf("%d", &numParaConverterInt);

    // char numeroString[casas];

    // sprintf(numeroString, "%d", numParaConverterInt);

    printf("\nQual a base desse número: ");
    scanf("%d", &base);

    printf("\nPara qual tipo número deseja converter?: ");
    printf("\n%s", OPCOES);
    scanf("%d", &tipoParaConverter);

    conversor(
        numParaConverterInt,
        casas,
        base,
        tipoParaConverter
    );

    return 0;

}
