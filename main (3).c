/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    
    int termo;
    int contador;
    int auxiliar1;
    int auxiliar2;
   
    for(contador = 1; contador <=10; contador ++){
     if (contador <=2) {
       termo = 1;
     } else {
       termo = auxiliar1 + auxiliar2;
       auxiliar1 = auxiliar2;
       auxiliar2 = termo;
     }
     printf("%d", termo);
   }    
}