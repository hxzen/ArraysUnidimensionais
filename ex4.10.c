#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int array[5];
    int arrayCopia[5];
    int i;
    int valor;
    int quantidade = 0;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
    }

    printf("Copiar maiores que: ");
    scanf("%d", &valor);

    for (i = 0; i < 5; i++) {
        if (array[i] > valor) {
            arrayCopia[quantidade] = array[i];
            quantidade++;
        }
    }

    if (quantidade == 0) {
        printf("Nao houve copia!\n");
        
    } else {
        for (i = 0; i < quantidade; i++) {
            printf("arrayCopia[%d] = %d\n", i, arrayCopia[i]);
        }
    }

    return 0;
}