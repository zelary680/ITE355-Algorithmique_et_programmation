#include <stdio.h>
#include "kiosque.h"

/* Ajoute au stock la quantite livree pour le jus selectionne. */
void ajouterDepot(Jus jus[], int nombre)
{
    int index = choisirJus(jus, nombre);
    int quantite;

    if (index == -1)
    {
        return;
    }

    quantite = lireEntier("Quantite a ajouter au depot : ");
    if (quantite <= 0)
    {
        printf("La quantite doit etre superieure a zero.\n");
        return;
    }

    jus[index].stock += quantite;
    printf("Depot ajoute : %d bouteille(s) de jus de %s.\n",
           quantite, jus[index].nom);
}
