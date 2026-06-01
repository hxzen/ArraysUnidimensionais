#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int array[5];
    int i;
    int temPar;
    int temImpar;
    int primeiro;

    i = 0;

    while (i < 5) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
        i = i + 1;
    }

    temPar = 0;
    i = 0;

    while (i < 5) {
        if (array[i] % 2 == 0) {
            temPar = 1;
        }
        i = i + 1;
    }

    printf("Numeros pares: ");

    if (temPar == 0) {
        printf("nao ha.\n");
    }
    if (temPar == 1) {
        primeiro = 1;
        i = 0;

        while (i < 5) {
            if (array[i] % 2 == 0) {
                if (primeiro == 1) {
                    printf("%d", array[i]);
                    primeiro = 0;
                } else {
                    printf(" %d", array[i]);
                }
            }
            i = i + 1;
        }

        printf(".\n");
    }

    temImpar = 0;
    i = 0;

    while (i < 5) {
        if (array[i] % 2 != 0) {
            temImpar = 1;
        }
        i = i + 1;
    }

    printf("Numeros impares: ");

    if (temImpar == 0) {
        printf("nao ha.\n");

    }
    if (temImpar == 1) {
        primeiro = 1;
        i = 0;

        while (i < 5) {
            if (array[i] % 2 != 0) {
                if (primeiro == 1) {
                    printf("%d", array[i]);
                    primeiro = 0;
                } else {
                    printf(" %d", array[i]);
                }
            }

            i = i + 1;
        }
        
        printf(".\n");
    }

    return 0;
}