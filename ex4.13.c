#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int array[10];
    int posicao;
    int i;

    for (i = 0; i < 10; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
    }

    printf("Posicao a ser removida (0 a 9): ");
    scanf("%d", &posicao);

    while (posicao < 0 || posicao > 9) {
        printf("Posicao invalida, forneca novamente!\n");
        printf("Posicao a ser removida (0 a 9): ");
        scanf("%d", &posicao);
    }

    for (i = posicao; i < 9; i++) {
        array[i] = array[i + 1];
    }

    for (i = 0; i < 9; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }

    return 0;
}