#include <stdio.h>
#include <math.h>


void converter_para_decimal(int numero, int tamanho, int base) {

    if (base == 2) {

        char numeroString[tamanho];

        int expoente = tamanho - 1;

        int resultado = 0;

        sprintf(numeroString, "%d", numero);

        for (int i = 0; i < tamanho; i++) {

            if (numeroString[i] == '1') {
                resultado += pow(2, expoente);
            }

            expoente--;
        }

        printf("\nResultado: %d\n", resultado);
    }
}


void converter_para_binario(int numero, int tamanho, int base) {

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

        printf("\nResultado: ");

        while (indexResultado < 20) {
            printf("%d", resultadoTemp[indexResultado]);

            indexResultado++;
        }

        printf("\n");
    }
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

    if (converter_para == 10) {
        converter_para_decimal(numero, len_numero, base);
    }

    return 0;
}
