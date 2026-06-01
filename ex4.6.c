#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int array[5];
    int busca;
    int i;
    int contador;
    int exibidos;

    i = 0;
    while (i < 5) {

        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
        i = i + 1;
    }

    printf("Buscar por: ");
    scanf("%d", &busca);

    contador = 0;
    i = 0;

    while (i < 5) {
        if (array[i] == busca) {
            contador = contador + 1;
        }
        i = i + 1;
    }

    if (contador == 0) {
        printf("O array nao contem o valor %d.\n", busca);
    }

    if (contador > 0) {
        if (contador == 1) {
            printf("O valor %d foi encontrado no indice ", busca);
        }
        if (contador > 1) {
            printf("O valor %d foi encontrado nos indices ", busca);
        }

        exibidos = 0;
        i = 0;
        while (i < 5) {
            if (array[i] == busca) {
                exibidos = exibidos + 1;
                
                printf("%d", i);

                if (exibidos < contador - 1) {
                    printf(", ");
                }
                if (exibidos == contador - 1) {
                    printf(" e ");
                }
            }
            i = i + 1;
        }
        
        printf(" do array.\n");
    }

    return 0;
}