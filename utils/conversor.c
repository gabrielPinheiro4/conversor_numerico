#include <stdio.h>


int converter_para_decimal(int numero, int tamanho, int base) {

    if (base == 2) {

        char numeroString[tamanho];

        sprintf(numeroString, "%d", numero);
    }

}


int converter_para_binario(int numero, int tamanho, int base) {

    if (base == 10) {

        int resultadoTemp[20];

        int indexResultado = 19;

        int quantasVezesRodou = 0;

        while(numero > 0) {

            resultadoTemp[indexResultado] = numero % 2;
            numero = numero / 2;

            indexResultado--;

            quantasVezesRodou++;
        }

        indexResultado++;

        while (indexResultado < 20) {
            printf("%d", resultadoTemp[indexResultado]);

            indexResultado++;
        }

    }

    return 0;

}


int conversor(
    int numero,
    int len_numero,
    int base,
    int converter_para
) {

    if (converter_para == 2) {
        converter_para_binario(numero, len_numero, base);
    }

    

    // return converter_decimal(numero) ? base == 10 : converter_binario(numero);
    return 0;
}
