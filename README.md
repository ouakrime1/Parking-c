# Parking-c

Programme de gestion de parking en langage C, utilisable dans le terminal.

## Fonctionnalités

- Entrer une voiture (plaque et heure d'entrée) avec attribution automatique d'une place libre
- Sortir une voiture et calculer le prix à payer selon la durée
- Afficher l'état du parking (places libres et occupées)
- Refuser une voiture déjà présente ou un parking plein

## Compilation et exécution

```
gcc parking.c -o parking
./parking
```

## Paramètres

Dans le code, tu peux modifier avec `#define` :

- `NBR_DE_PLACE` : nombre de places (15 par défaut)
- `PRIX_HEURE` : prix par heure (5 par défaut)
- `PRIX_MINIMUM` : prix minimum (5 par défaut)

## Concepts utilisés

Variables globales, tableaux, fonctions, boucles, `#define`, chaînes de caractères (`strcmp`, `strcpy`).tions, boucles, `#define`, chaînes de caractères (`strcmp`, `strcpy`).
