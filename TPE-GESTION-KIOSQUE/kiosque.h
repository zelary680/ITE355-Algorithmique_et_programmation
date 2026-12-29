#ifndef KIOSQUE_H
#define KIOSQUE_H

#define NB_JUS 5
#define TAILLE_NOM 30

/* Regroupe dans une seule structure les donnees d'un jus. */
typedef struct
{
    char nom[TAILLE_NOM];
    int stock;
    int quantiteVendue;
    float prix;
} Jus;

int lireEntier(const char *message);
void initialiserJus(Jus jus[], int nombre);
int choisirJus(const Jus jus[], int nombre);
void afficherStock(const Jus jus[], int nombre);
void ajouterDepot(Jus jus[], int nombre);
void enregistrerVente(Jus jus[], int nombre);
void afficherBilan(const Jus jus[], int nombre);

#endif
