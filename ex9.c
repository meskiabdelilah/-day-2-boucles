#include <stdio.h>

int main() {
    int nombre; 
    int compteur=0 ;
printf("Entrez un nombre entier positif: ");    
scanf("%d", &nombre);

        if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
        }else if (nombre == 0) {
            printf("Le nombre de chiffre est : 1\n");
        } else {
            while (nombre != 0) {
                nombre /= 10; 
                compteur++;
            }
            printf("Le nombre de chiffre est : %d\n", compteur);
        }
return 0;
}