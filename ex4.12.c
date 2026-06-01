#include <stdio.h>
#include <stdlib.h>

int main(void) { //obs; exercicio inverso do anterior, so mudar a logica

    int array[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: \n", i);
        scanf("%d", &array[i]);
    }

    for (i = 0; i < 4; i++) {
        array[i] = array[i + 1];
    }

    for (i = 0; i < 4; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }

    return 0;
}