#include <stdio.h>
#include "kiosque.h"

/* Enregistre une vente si la quantite demandee est disponible. */
void enregistrerVente(Jus jus[], int nombre)
{
    int index = choisirJus(jus, nombre);
    int quantite;

    if (index == -1)
    {
        return;
    }

    quantite = lireEntier("Quantite vendue : ");
    if (quantite <= 0)
    {
        printf("La quantite doit etre superieure a zero.\n");
        return;
    }

    if (quantite > jus[index].stock)
    {
        printf("Stock insuffisant. Stock disponible : %d bouteille(s).\n",
               jus[index].stock);
        return;
    }

    jus[index].stock -= quantite;
    jus[index].quantiteVendue += quantite;
    printf("Vente enregistree : %d bouteille(s) de %s.\n",
           quantite, jus[index].nom);
}
