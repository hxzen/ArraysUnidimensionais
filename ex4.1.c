#include <stdio.h>
#include <stdlib.h>

int main (void) {

   int array1[5];
   int arrayCubo[5];
   int i;

   for (i = 0; i < 5; i++) {
    printf("array[%d]: ", i);
        scanf("%d", &array1[i]);

   }

   for (i = 0; i < 5; i++) {

    arrayCubo[i] = array1[i] * array1[i] * array1[i];

   }

    for(i = 0; i < 5; i++){
   printf("arrayCubo[%d] = %d\n", i, arrayCubo[i]);

    }

return 0;

}