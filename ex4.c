#include <stdio.h>

int main(){
    int nombre;
    printf("Entrez un nombre entier positif: ");
    scanf("%d", &nombre);

     if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
     } else {
        for (int i = 1; i <= nombre; i++) {
            printf("%d\n", 2*i-1);   
         }
      
        }
     
    return 0;
}