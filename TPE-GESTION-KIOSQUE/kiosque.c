#include <stdio.h>
#include "kiosque.h"

/* Donne a chaque jus son nom, son prix et des compteurs a zero. */
void initialiserJus(Jus jus[], int nombre)
{
    const char *noms[NB_JUS] = {
        "Top", "Reactor", "Predator", "Sahel", "Yaourt"
    };
    const float prix[NB_JUS] = {500.0f, 600.0f, 300.0f, 1200.0f, 400.0f};
    int i;

    for (i = 0; i < nombre; i++)
    {
        snprintf(jus[i].nom, TAILLE_NOM, "%s", noms[i]);
        jus[i].stock = 0;
        jus[i].quantiteVendue = 0;
        jus[i].prix = prix[i];
    }
}

/* Affiche les choix et renvoie l'indice du jus selectionne, ou -1 si invalide. */
int choisirJus(const Jus jus[], int nombre)
{
    int choix;
    int i;

    printf("\nChoisissez un jus :\n");
    for (i = 0; i < nombre; i++)
    {
        printf("%d. %s\n", i + 1, jus[i].nom);
    }

    choix = lireEntier("Votre choix : ");
    if (choix < 1 || choix > nombre)
    {
        printf("Choix invalide.\n");
        return -1;
    }

    return choix - 1;
}
