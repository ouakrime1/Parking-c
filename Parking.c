#include <stdio.h>
#include <string.h>

#define NBR_DE_PLACE 15
#define PRIX_HEURE 5
#define PRIX_MINIMUM 5

int heureentree[NBR_DE_PLACE], heuresortie, trouverplace, He, trouver, placelibre;
char plaque[NBR_DE_PLACE][10];
int T[NBR_DE_PLACE] = {0};
float price;

int trouver_place_libre () {

    for (int i = 0 ; i < NBR_DE_PLACE ; i++ ){

        if (T[i] == 0){
            return i;
        }
    }
    return -1;
}

int place_libre () {
    trouverplace = trouver_place_libre();

    if( trouverplace == -1){
        printf("Parking plein !\n");
    } else {
        T[trouverplace] = 1;
    }
    
    return trouverplace;
}

double calculer_prix (int place) {

    He = heureentree[place];
    price = (heuresortie - He) * PRIX_HEURE;

    if(price < PRIX_MINIMUM){
        price = PRIX_MINIMUM;
    }

    return price;
}

int trouver_voiture (char p[]){
    for(int i = 0 ; i < NBR_DE_PLACE ; i++){
        if(T[i] == 1 && strcmp(plaque[i] , p) == 0 ){
            return i;
        }
    }
    return -1;
}

void entree_voiture () {
    char p[10];
    
    printf("Entrer votre plaque : ");
    scanf("%9s", p);

    if ( trouver_voiture(p) != -1){
        printf("Votre voiture est deja dans le Parking !\n");
    return ;
    }
    
    placelibre = place_libre ();
    
    if(placelibre == -1){
        return ;
    }
    
    printf("Entrer l'heure de votre entree : ");
    scanf("%d", &heureentree[placelibre]);
    strcpy(plaque[placelibre] , p);
}

void sortie_voiture () {
    char p[10];
    int place;
    
    printf("Entrer votre plaque : ");
    scanf("%9s", p);
    
    place = trouver_voiture(p);
    
    if ( place == -1){
        printf("Voiture untrouvable !\n");
    return ;
    }
    printf("Entrer l'heure de sortie : ");
    scanf("%d", &heuresortie);
    
    calculer_prix (place) ; 
    
    price = calculer_prix(place);
    
    printf("Le prix est : %.2f", price);

    T[place] = 0 ;
}


void afficherparking () {
    int i;
    
    for (i = 0; i < NBR_DE_PLACE; i++){
        if (T[i] == 1){
            printf("PLace %d : %s\n", i+1, plaque[i]);
        } else {
            printf("Place %d : libre\n", i+1);
        }
    }
}

int main () {
    int choix;
    for (;;){
        printf("1. Entrer un voiture.\n");
        printf("2. Sortir une voiture.\n");
        printf("3. Voire le Parking.\n");
        printf("4. Exit\n");
        printf("Choix : ");
        scanf("%d", &choix);

        if (choix == 1){
            entree_voiture ();
        } else if (choix == 2) {
            sortie_voiture ();
        } else if (choix == 3) {
            afficherparking ();
        } else if (choix == 4) {
            printf("Au revoir !\n");
            break;
        } else {
            printf("Choix invalide !\nVeuillez choisir un nombre entre 1 et 4.\n");
        }
    }
}