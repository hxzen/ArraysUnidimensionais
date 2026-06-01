#include <stdio.h> 
#include <stdlib.h>

int main (void) {

    int array[5];
    int arrayMult[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: ", i );
        scanf("%d", &array[i]);
    }

    for (i = 0; i < 5; i++) {
        arrayMult[i] = array[i] * 5; 
    }

    for (i = 0; i < 5; i++) {
        printf("arrayMult[%d] = %d\n", i, arrayMult[i]);
    }

    return 0;
}