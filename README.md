# ITE355 : Algorithmique et programmation

Ce dépôt regroupe les travaux pratiques réalisés dans le cadre du cours d'algorithmique et de programmation.

## Projets

### TP-CALCULATRICE

Calculatrice en langage C proposant l'addition, la soustraction, la multiplication et la division. Les sources sont dans [`TP-CALCULATRICE/`](TP-CALCULATRICE/).

Pour compiler avec GCC depuis ce dossier :

```sh
gcc main.c calc.c -o calculatrice
```

### TPE-GESTION-KIOSQUE

Programme en langage C de gestion d'un kiosque de jus : consultation du stock, ajout de dépôts, enregistrement des ventes et bilan. Les sources sont dans [`TPE-GESTION-KIOSQUE/`](TPE-GESTION-KIOSQUE/).

Pour compiler avec GCC depuis ce dossier :

```sh
gcc main.c kiosque.c saisie.c stock.c depot.c ventes.c bilan.c -o kiosque
```

Les fichiers `.exe` présents dans les dossiers sont des exécutables Windows précompilés.
