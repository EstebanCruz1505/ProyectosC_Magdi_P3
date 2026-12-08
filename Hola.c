#include <stdio.h>
int main(void){
    int A[5];

    printf("Ingrese número: \n");
    for(int i=0; i<5; i++)
        scanf("%i", &A[i]);

    for(int i=0; i<5; i++){
        A[4-i] = A[i];
        printf("Hola: %i\n", A[i]);
    }

    return 0;
}
//ESTA MAL
