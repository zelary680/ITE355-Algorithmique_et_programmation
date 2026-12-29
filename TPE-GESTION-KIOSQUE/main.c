#include <stdio.h>
#include "kiosque.h"

/* Point d'entree : initialise le kiosque puis affiche le menu en boucle. */
int main(void)
{
    Jus jus[NB_JUS];
    int choix;

    initialiserJus(jus, NB_JUS);

    do
    {
        printf("\n===== GESTION DU KIOSQUE DE JUS =====\n");
        printf("1. Afficher le stock\n");
        printf("2. Ajouter un depot de jus\n");
        printf("3. Enregistrer une vente\n");
        printf("4. Afficher le bilan des ventes\n");
        printf("0. Quitter\n");

        choix = lireEntier("Votre choix : ");

        switch (choix)
        {
            case 1:
                afficherStock(jus, NB_JUS);
                break;
            case 2:
                ajouterDepot(jus, NB_JUS);
                break;
            case 3:
                enregistrerVente(jus, NB_JUS);
                break;
            case 4:
                afficherBilan(jus, NB_JUS);
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Option invalide. Recommencez.\n");
        }
    }
    while (choix != 0);

    return 0;
}
