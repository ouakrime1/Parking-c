#include <stdio.h>
#include <string.h>

#define NBR_DE_PLACE 15
#define PRIX_HEURE 5
#define PRIX_MINIMUM 5
#define PRIX_AUTRE 2

int heureentree[NBR_DE_PLACE], minuteentree[NBR_DE_PLACE], Eheure, Eminute, Sheure, Sminute, heuresortie, trouverplace, He, trouver, placelibre;
char plaque[NBR_DE_PLACE][10];
int T[NBR_DE_PLACE] = {0};
float price, heuretotal;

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
        printf("Parking plein !\n\n");
    } else {
        T[trouverplace] = 1;
    }
    return trouverplace;
}

double calculer_prix (int place) {
    He = heureentree[place] + (minuteentree[place] / 60.0);
    heuresortie = Sheure + (Sminute / 60.0);
    heuretotal = heuresortie - He;
    if(heuretotal < 1){
        price = PRIX_MINIMUM;
    } else {
        price = PRIX_HEURE + ((heuretotal - 1) * PRIX_AUTRE);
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
    char p1[8];
    char p2[3];
    char p[11];
    
    placelibre = place_libre ();
    heureentree[placelibre] = Eheure;
    minuteentree[placelibre] = Eminute;
    printf("Entrer numero de votre plaque : ");
    scanf("%7s", p1);
    printf("Entrer lettre de votre plaque : ");
    scanf("%2s", p2);

    snprintf(p, sizeof(p), "%s|%s", p1, p2);
    printf("Votre plaque est : %s\n\n", p);
    if ( trouver_voiture(p) != -1){
        printf("Votre voiture est deja dans le Parking !\n\n");
    return ;
    }
    
    if(placelibre == -1){
        return ;
    }
    printf("Votre Entree en Heure : ");
    scanf("%dh", &Eheure);
    printf("Votre Entree en Minute : ");
    scanf("%dmin", &Eminute);
    printf("Vous etes entrer a : %dh %dmin.\n\n", Eheure, Eminute);
    strcpy(plaque[placelibre] , p);
}

void sortie_voiture () {
    int place;
    char p1[8];
    char p2[3];
    char p[11];
    
    printf("Entrer numero de votre plaque : ");
    scanf("%7s", p1);
    printf("Entrer lettre de votre plaque : ");
    scanf("%2s", p2);
    snprintf(p, sizeof(p), "%s|%s", p1, p2);
    
    place = trouver_voiture(p);
    
    if ( place == -1){
        printf("Voiture introuvable !\n\n");
    return ;
    }
    printf("Votre Sortie en Heure : ");
    scanf("%dh", &Sheure);
    printf("Votre Sorite en Minute : ");
    scanf("%dmin", &Sminute);
    printf("Vous etes sortie a : %dh %dmin.\n\n", Sheure, Sminute);
    
    calculer_prix (place) ; 
    
    price = calculer_prix(place);
    
    printf("Le prix est : %.2f DH.\n\n", price);

    T[place] = 0 ;
}

void afficherparking () {
    int i;
    
    for (i = 0; i < NBR_DE_PLACE; i++){
        if (T[i] == 1){
            printf("PLace %d : %s \n", i+1, plaque[i]);
        } else {
            printf("Place %d : libre\n", i+1);
        }
    }
}

int main () {
    int choix;
    for (;;){
        printf("\n====Bonjour!====\n");
        printf("1. Entrer une voiture.\n");
        printf("2. Sortir une voiture.\n");
        printf("3. Voire le Parking.\n");
        printf("4. Exit\n\n");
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
    return 0;
}
