#include <stdio.h>

int main(){
    int nombre , inverse;
    printf("Entrez un nombre entier : ");
    scanf("%d", &nombre);

     if (nombre < 0) {
        printf("Erreur! Le nombre doit etre positif.\n");
     } else {
        inverse = 0;
        while (nombre != 0) {
            int chiffre = nombre % 10; 
            inverse = inverse * 10 + chiffre; 
            nombre /= 10; 
        }
        printf("L'inverse est : %d\n", inverse);
     }

    return 0;
}