#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int array1[5];
    int arrayInv[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("array1[%d]: ", i);
        scanf("%d", &array1[i]);
    }

    for (i = 0; i < 5; i++) {
        arrayInv[4 - i] = array1[i];
    }

    for (i = 0; i < 5; i++) {
        printf("arrayInv[%d] = %d\n", i, arrayInv[i]);
    }

    return 0;
}