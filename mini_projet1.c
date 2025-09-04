#include <stdio.h>
#include <stdlib.h>
float calculerMoyenne(float notes[], int nombre_etudiants){
    float somme=0;
    int i;
    for (i=0;i<nombre_etudiants;i++){
        somme=somme+notes[i];
    }
    return somme/nombre_etudiants;

}
float Max(float Notes[], int Nbr_etud){
    float max = Notes[0];
    int i;
    for (i=1;i<Nbr_etud;i++){
        if (Notes[i]>max){
            max=Notes[i];
        }
    }
    return max;

}
float Min(float Notes[], int Nbr_etud){
    float min = Notes[0];
    int i;
    for (i=1;i<Nbr_etud;i++){
        if (Notes[i]<min){
            min=Notes[i];
        }
    }
    return min;

}
int compterReussites(float notes[], int n){
    int i, nbrreussi = 0;
    for (i = 0; i < n; i++) {
        if (notes[i] >= 10) {
            nbrreussi++;
        }
    }
    return nbrreussi;
}
int main(){
    float tableau_nbr[30];
    int nbr_etudiants,i,somme=0;
    float note,moyene;
    printf("Saisir nombre d'etudiants max 30 : ");
    scanf("%d", &nbr_etudiants);
    while (nbr_etudiants>30 || nbr_etudiants<1){
        printf("Erreur, nombre d'etudiants max 30!! \n");
        printf("Saisir nombrr d'etudiants max 30 : ");
        scanf("%d", &nbr_etudiants);

    }
    for (i=0;i<nbr_etudiants;i++){
        printf("Saisir la note de l'etudiant %d : ", i+1);
        scanf("%f", &note);
        while (note<0 || note>20){
            printf("Erreur, la note doit etre entre 0 et 20!! \n");
            printf("Saisir la note de l'etudiant %d : ", i+1);
            scanf("%.2f", &note);
        }
        tableau_nbr[i]=note;
    }

    printf("La moyene de la classe est : %.2f \n", calculerMoyenne(tableau_nbr,nbr_etudiants));
    printf("La note maximum est %.2f\n",Max(tableau_nbr,nbr_etudiants));
    printf("La note minimum est %.2f\n",Min(tableau_nbr,nbr_etudiants));
    printf("Le nombre de reussites est : %d\n", compterReussites(tableau_nbr,nbr_etudiants));

return 0;
}
