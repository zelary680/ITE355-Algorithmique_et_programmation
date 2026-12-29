#include <stdio.h>
#include "kiosque.h"

/* Parcourt le tableau et presente le stock et le prix de chaque jus. */
void afficherStock(const Jus jus[], int nombre)
{
    int i;

    printf("\n--- STOCK DES JUS ---\n");
    printf("%-4s %-15s %-12s %-12s\n", "N", "Jus", "Stock", "Prix/unite");
    printf("--------------------------------------------\n");

    for (i = 0; i < nombre; i++)
    {
        printf("%-4d %-15s %-12d %.0f FCFA\n",
               i + 1, jus[i].nom, jus[i].stock, jus[i].prix);
    }
    printf("--------------------------------------------\n");
}
