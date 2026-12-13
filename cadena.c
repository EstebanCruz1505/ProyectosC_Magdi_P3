#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(void){
  char A[50];
  int i = 0;

  for(  ; i<10; i++)
    scanf("%c", &A[i]);

  A[i]='\0';

  return 0;
}

/*

fgets()

*/
