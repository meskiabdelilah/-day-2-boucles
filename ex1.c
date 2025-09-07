#include <stdio.h>

int main(){
    int nombre;
    int resultat ;
    printf("Entrez un nombre entier: ");
    scanf("%d", &nombre);

    for (int i = 1; i <= 10; i++)
    {
      resultat = nombre * i;
      printf(" %d * %d  = %d\n", nombre, i, resultat);
    }
    return 0;
}