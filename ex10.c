#include <stdio.h>

int main(){
    int nombre;
    int somme = 0;

    printf("Entrez le nombre positif : ");
    scanf("%d", &nombre);

     if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
     }
     else {
        for(int i = 1; i <= nombre; i++) {
            if (i > 1) {
                printf(" + ");
            }
            printf("%d", i);
            somme += i;     
         }
        printf(" = %d\n", somme);
        }
    return 0;
}