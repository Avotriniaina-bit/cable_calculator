#include <stdio.h>
int main() {
    /* Déclaration variables */
    float Longueur, distance, fleche;

    printf("Entrer la distance entre ces deux pylones:", &distance);
    scanf("%f", &distance);
    printf("Entrer la fleche mesuree perpendiculairement au milieu du cable:", &fleche);
    scanf("%f", &fleche);

    /* Calcul à l'aide du formule */
    Longueur = distance * (1 + (2.0/3.0) * (((2*fleche) / distance) * ((2*fleche) / distance)));

    /* Affichage... */
    printf("La longueur du cable entre ces deux pylones est: %.2f m.\n", Longueur);
    
    return 0;
}