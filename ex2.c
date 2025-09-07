#include <stdio.h>
#include <math.h>

int main(){
    int nombre;
    int factoriel = 1;

    printf("Entrez un nombre entier positif: ");
    scanf("%d", &nombre);

     if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
     }
     else {
        for (int i = 1; i <= nombre; i++) {
            factoriel *= i; 
        }
        printf(" %d! = %d\n", nombre, factoriel);   
     }

    return 0;
}