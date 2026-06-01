#include <stdio.h> 
#include <stdlib.h>

int main (void) {

    int array1[5];
    int i;
    int indice;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: \n", i);
        scanf("%d", &array1[i]); 
    }

    printf("Buscar por: \n");
    scanf(" %d", &indice);

    for (i = 0; i < 5; i++) {
        if (array1[i] == indice) {
            printf("Indice %d: ACHEI\n", i);

        } else {
            printf("Indice %d: NAO ACHEI\n", i);
        }
    }

    return 0;
}  