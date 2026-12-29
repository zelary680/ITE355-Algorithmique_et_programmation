#include <stdio.h>
#include "kiosque.h"

/* Affiche une question et retourne un entier saisi au clavier.
   Une saisie incorrecte est redemandee. */
int lireEntier(const char *message)
{
    char ligne[100];
    int valeur;
    char caractereEnTrop;

    while (1)
    {
        printf("%s", message);

        if (fgets(ligne, sizeof(ligne), stdin) == NULL)
        {
            return 0;
        }

        if (sscanf(ligne, " %d %c", &valeur, &caractereEnTrop) == 1)
        {
            return valeur;
        }

        printf("Saisie invalide. Entrez un nombre entier.\n");
    }
}
