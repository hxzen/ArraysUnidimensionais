#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int array1[5];
    int array2[5];
    int arrayInterseccao[5];
    int i, j, k;
    int quantidade = 0;

    printf("Forneca os values do primeiro array:\n");
    for (i = 0; i < 5; i++) {
        printf("array1[%d]: ", i);
        scanf("%d", &array1[i]);
    }

    printf("\nForneca os valores do segundo array:\n");
    for (i = 0; i < 5; i++) {
        printf("array2[%d]: ", i);
        scanf("%d", &array2[i]);
    }

    for (i = 0; i < 5; i++) {
        int existe_no_array2 = 0;
        for (j = 0; j < 5; j++) {
            if (array1[i] == array2[j]) {
                existe_no_array2 = 1;
                break;
            }
        }

        if (existe_no_array2) {
            int ja_foi_salvo = 0;
            for (k = 0; k < quantidade; k++) {
                if (arrayInterseccao[k] == array1[i]) {
                    ja_foi_salvo = 1;
                    break;
                }
            }

            if (!ja_foi_salvo) {
                arrayInterseccao[quantidade] = array1[i];
                quantidade++;
            }
        }
    }

    printf("\n");
    if (quantidade == 0) {
        printf("Nao ha interseccao entre os elementos dos dois arrays fornecidos!\n");
    } else {
        for (i = 0; i < quantidade; i++) {
            printf("arrayInterseccao[%d] = %d\n", i, arrayInterseccao[i]);
        }
    }

    return 0;
}