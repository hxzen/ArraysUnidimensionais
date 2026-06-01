#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int array[10];
    int brray1[10];
    int i;
    int impares = 0;

    for (i = 0; i < 10; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
    }

    for (i = 0; i < 10; i++) {
        if (array[i] % 2 != 0) {
            brray1[impares] = array[i];
            impares++;
        }
    }

    for (i = 0; i < impares; i++) {
        printf("array[%d] = %d\n", i, brray1[i]);
    }

    return 0;
}