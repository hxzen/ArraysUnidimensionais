#include <stdio.h>
#include <stdlib.h>

int main (void) {

    int array1[5];
    int i;
    int valor;
    int quantidade = 0;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array1[i]); 
    }

    printf("Buscar por: ");
    scanf(" %d", &valor);

    for (i = 0; i < 5; i++) {
        if (array1[i] == valor) {
            quantidade++;
        }
    }

    if (quantidade > 2) {
        printf("O array contem %d ocorrencias do valor %d.\n", quantidade, valor);

    } else if (quantidade == 0) {
        printf("O array nao contem o valor %d.\n", valor);

    } else if (quantidade == 1) {
        printf("O array contem %d ocorrencia do valor %d.\n", quantidade, valor);
    }

    return 0;
}