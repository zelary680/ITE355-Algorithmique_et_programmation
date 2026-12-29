#include <stdio.h>
#include "calc.h"

/* Affiche le menu, lit les nombres et appelle l'operation demandee. */
int main(void)
{
    int choix;
    double nombre1, nombre2;

    /* La calculatrice reste active jusqu'au choix de quitter. */
    do {
        printf("\n=== CALCULATRICE ===\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");

        if (scanf("%d", &choix) != 1) {
            printf("Saisie invalide. Au revoir.\n");
            return 1;
        }

        if (choix == 0) {
            printf("Au revoir !\n");
        } else if (choix >= 1 && choix <= 4) {
            /* Saisie des deux nombres necessaires pour effectuer le calcul. */
            printf("Entrez le premier nombre : ");
            if (scanf("%lf", &nombre1) != 1) {
                printf("Nombre invalide.\n");
                return 1;
            }

            printf("Entrez le deuxieme nombre : ");
            if (scanf("%lf", &nombre2) != 1) {
                printf("Nombre invalide.\n");
                return 1;
            }

            switch (choix) {
                case 1:
                    printf("Resultat : %.2f\n", additionner(nombre1, nombre2));
                    break;
                case 2:
                    printf("Resultat : %.2f\n", soustraire(nombre1, nombre2));
                    break;
                case 3:
                    printf("Resultat : %.2f\n", multiplier(nombre1, nombre2));
                    break;
                case 4:
                    /* Evite d'appeler la fonction de division avec un diviseur nul. */
                    if (nombre2 == 0) {
                        printf("Erreur : division par zero impossible.\n");
                    } else {
                        printf("Resultat : %.2f\n", diviser(nombre1, nombre2));
                    }
                    break;
            }
        } else {
            printf("Choix inconnu. Reessayez.\n");
        }
    } while (choix != 0);

    return 0;
}
