#include <stdio.h>
#include <stdlib.h>

int main (void) {

    float array1[5];
    float somatorio = 0; //pode comecar em zero pq na soma n tem problema iniciar com 0
    float produtorio = 1; //nao pode comecar com zero pq nao existe coisas multiplicadas por 0 com resultados reais
    int i;

    for (i = 0; i < 5; i++) {
        printf("array[%d]: ", i);
        scanf("%f", &array1[i]);
    }

    for (i = 0; i < 5; i++) {
        somatorio = array1[i] + somatorio;
    }

    printf("Somatorio: %.2f\n", somatorio);

    for (i = 0; i < 5; i++) {
        produtorio = array1[i] * produtorio;
    }

    printf("Produtorio: %.2f\n", produtorio);

    return 0;
}