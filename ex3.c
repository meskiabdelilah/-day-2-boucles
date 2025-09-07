#include <stdio.h>

int main(){
    int nombre;
    int somme = 0;

    printf("Entrez un nombre entier positif: ");
    scanf("%d", &nombre);

     if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
     }
     else {
         somme = (nombre * (nombre + 1)) / 2;
        printf(" la somme des %d premiers nombres naturels est %d\n", nombre, somme);   
        }

    return 0;
}