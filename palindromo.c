#include <stdio.h>
int main(void) {
    char A[50];
    int c = 0;
    int p = 1;

    printf("Ingrese la cadena a comparar: ");
    fgets(A, 50, stdin);

    for(int i=0; A[i]!='\0'; i++)    
        c++;

    if(c>0 && A[c-1]=='\n'){
        A[c-1] = '\0';
        c-=2;
    }

    for(int i=0; i<c/2; i++){
        if (A[i] != A[c-i])
            p = 0;
            break;
    }

    if(p)
        printf("Es palíndromo\n");
    else
        printf("No es palíndromo\n");

    return 0;
}
