#include <stdio.h>

int main() {
    int base, exposant;
    double resultat = 1.0;

    printf("Entrez la base : ");
    scanf("%d", &base);
    printf("Entrez l'exposant : ");
    scanf("%d", &exposant);

    if(exposant == 0){
        resultat = 1;
    } else if (exposant > 0){
       for(int i = 1; i <= exposant; i++ ){
           resultat *= base;
       }
    } else {
       for(int i = 1; i<= -exposant; i++ ){
           resultat *= base;
       }
       resultat = 1.0 / resultat;
    }

    printf("%d^%d = %.2lf\n", base, exposant, resultat);
    return 0;
}