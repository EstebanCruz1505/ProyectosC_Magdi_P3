#include <stdio.h>
int main(void){
  //Hacer un programa que lea una cadena en minúsculas y las muestre en mayúsculas.
  char A[50];

  printf("Ingrese una palabra:  ");
  //scanf("%s", A); //Deja de leer cuando detecta un espacio.
  fgets(A, sizeof(A), stdin); //Acepta espacios.

  for(int i=0; A[i]!='\0'; i++){
    if(A[i]>='a' && A[i]<='z')
      A[i] = A[i]-32;
    /*
      else if(A[i]>='A' && A[i]<='Z')
        A[i] = A[i]+32;
    */
  }

  printf("%s", A);

  return 0;
}
