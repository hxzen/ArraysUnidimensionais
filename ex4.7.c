#include <stdio.h>
#include <stdlib.h>

int main (void) {

    int array1[5];
    int brray1[5];
    int arraySoma[5];
    int i;

    printf("Forneca os valores do primeiro array: \n");

    for (i = 0; i < 5; i++) {
        printf("array1[%d]: ", i);
        scanf("%d", &array1[i]);

    }

    printf("Forneca os valores do segundo array: \n");

    for (i = 0; i < 5; i++) {
        printf("array2[%d]: ", i);
        scanf("%d", &brray1[i]);

    }

    for (i = 0; i < 5; i++) {
        arraySoma[i] = array1[i] + brray1[i];
        printf("arraySoma[%d] = %d\n", i, arraySoma[i]);
    }

    return 0;
}