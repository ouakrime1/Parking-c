# Parking-c

Programme de gestion de parking en langage C, utilisable dans le terminal.

## Fonctionnalités

- Entrer une voiture avec sa plaque (format `numéro|lettre`, par exemple `1245|r`) et son heure d'entrée
- Attribution automatique de la première place libre
- Sortir une voiture et calculer le prix selon la durée (heures et minutes)
- Afficher l'état du parking : places libres et occupées, avec l'heure d'entrée de chaque voiture
- Refuser une voiture déjà présente ou un parking plein
- Sauvegarde automatique dans `parking.txt` : les places restent occupées même après la fermeture du programme

## Tarifs

- Moins d'1 heure : 5 DH
- Au-delà : 5 DH pour la première heure, puis 2 DH par heure supplémentaire

Exemple : 3 heures de stationnement coûtent 5 + 2 × 2 = 9 DH.

## Compilation et exécution

```
gcc parking.c -o parking
./parking
```

## Menu

```
1. Entrer une voiture.
2. Sortir une voiture.
3. Voir le Parking.
4. Exit
```

## Paramètres modifiables

Au début du code, avec `#define` :

| Nom | Rôle | Valeur |
|---|---|---|
| `NBR_DE_PLACE` | Nombre de places | 15 |
| `PRIX_HEURE` | Prix de la première heure | 5 |
| `PRIX_MINIMUM` | Prix si moins d'1 heure | 5 |
| `PRIX_AUTRE` | Prix par heure supplémentaire | 2 |

## Concepts utilisés

Variables globales, tableaux, fonctions, boucles `for`, `#define`, chaînes de caractères (`strcmp`, `strcpy`, `snprintf`), lecture et écriture de fichiers (`fopen`, `fprintf`, `fscanf`).

## Auteur

Projet réalisé par ouakrime1 dans le cadre de l'apprentissage du langage C.caractères (`strcmp`, `strcpy`).
