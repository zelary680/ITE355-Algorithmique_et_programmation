#include <stdio.h>
#include "kiosque.h"

/* Affiche les quantites vendues et calcule les recettes du kiosque. */
void afficherBilan(const Jus jus[], int nombre)
{
    int i;
    int totalBouteillesVendues = 0;
    float chiffreAffaires = 0.0f;

    printf("\n--- BILAN DES VENTES ---\n");
    printf("--------------------------------------------\n");

    for (i = 0; i < nombre; i++)
    {
        float recette = jus[i].quantiteVendue * jus[i].prix;

        printf("%-15s : %d bouteille(s), %.0f FCFA\n",
               jus[i].nom, jus[i].quantiteVendue, recette);
        totalBouteillesVendues += jus[i].quantiteVendue;
        chiffreAffaires += recette;
    }

    printf("--------------------------------------------\n");
    printf("Total vendu : %d bouteille(s)\n", totalBouteillesVendues);
    printf("--------------------------------------------\n");
    printf("Chiffre d'affaires : %.0f FCFA\n", chiffreAffaires);
    printf("--------------------------------------------\n");
}
