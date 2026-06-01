#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int array[10];
    int n;
    int novo_valor;
    int i;

    printf("Quantidade de elementos (1 a 9): ");
    scanf("%d", &n);

    while (n < 1 || n > 9) {
        printf("Quantidade incorreta, forneca novamente!\n");
        printf("Quantidade de elementos (1 a 9): ");
        scanf("%d", &n);
    }

    for (i = 0; i < n; i++) {
        printf("array[%d]: ", i);
        scanf("%d", &array[i]);
    }

    printf("Valor que sera inserido: ");
    scanf("%d", &novo_valor);

    for (i = n; i > 0; i--) {
        array[i] = array[i - 1];
    }

    array[0] = novo_valor;

    for (i = 0; i < n + 1; i++) {
        printf("array[%d] = %d\n", i, array[i]);
    }

    return 0;
}