#include <stdio.h>
/*
Faire un programme qui, à partir d'un menu, nous permet
de faire les actions suivantes :
- Remplir un tableau d'entiers (choix 1)
- Afficher le tableau (choix 2)
- Trier le tableau (choix 3)
  - Par ordre croissant (choix 3 -> 1)
  - Par ordre décroissant (choix 3 -> 2)
- Décaler le tableau (choix 4)
  - A Gauche (choix 4 -> 1)
  - A Droite (choix 4 -> 2)
- Sommer les entiers du tableau (choix 5)
- Faire le produit des entiers du tableau (choix 6)
- Inverser le tableau (choix 7)
- Quitter (choix 8)
NB : Le remplissage du tableau et la saisie de sa taille se font dans le menu 1.
Contraintes :
- Utilisation des structures à choix multiples
- Utilisation des modules
*/

#define MAX_SIZE 100

// Module pour remplir le tableau
void remplissageTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) {
        printf("tab[%d] = ", i);
        scanf("%d", &tab[i]);
    }
}

// Module pour afficher le tableau
void affichageTableau(int tab[], int n) {
    printf("Tableau : ");
    for (int i = 0; i < n; i++) {
        printf("%d\t ", tab[i]);
    }
    printf("\n");
}

// Module pour trier par ordre croissant
void triTableauCroissant(int tab[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (tab[i] > tab[j]) {
                int temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
        }
    }
}

// Module pour trier par ordre décroissant
void triTableauDecroissant(int tab[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (tab[i] < tab[j]) {
                int temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
        }
    }
}

// Module pour décaler à gauche
void decalageGauche(int tab[], int n, int rangs) {
    rangs = rangs % n;
    for (int r = 0; r < rangs; r++) {
        int premier = tab[0];
        for (int i = 0; i < n - 1; i++) {
            tab[i] = tab[i + 1];
        }
        tab[n - 1] = premier;
    }
}

// Module pour décaler à droite
void decalageDroite(int tab[], int n, int rangs) {
    rangs = rangs % n;
    for (int r = 0; r < rangs; r++) {
        int dernier = tab[n - 1];
        for (int i = n - 1; i > 0; i--) {
            tab[i] = tab[i - 1];
        }
        tab[0] = dernier;
    }
}

// Module pour calculer la somme
int sommeTableau(int tab[], int n) {
    int somme = 0;
    for (int i = 0; i < n; i++) {
        somme += tab[i];
    }
    return somme;
}

// Module pour calculer le produit
int produitTableau(int tab[], int n) {
    int prod = 1;
    for (int i = 0; i < n; i++) {
        prod *= tab[i];
    }
    return prod;
}

// Module pour inverser le tableau
void inverserTableau(int tab[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = tab[i];
        tab[i] = tab[n - 1 - i];
        tab[n - 1 - i] = temp;
    }
}

int main() {
    int tab[MAX_SIZE];
    int n = 0;
    int choix, sous_choix, rangs;

    do {
        printf("\n===== MANIPULATION DE TABLEAU =====\n");
        printf("1. Remplir le tableau\n");
        printf("2. Afficher le tableau\n");
        printf("3. Trier le tableau\n");
        printf("4. Decaler le tableau\n");
        printf("5. Sommer les entiers\n");
        printf("6. Produit des entiers\n");
        printf("7. Inverser le tableau\n");
        printf("8. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                do {
                    printf("Entrez la taille du tableau (1-%d) : ", MAX_SIZE);
                    scanf("%d", &n);
                    if (n < 1 || n > MAX_SIZE) {
                        printf("Erreur : taille invalide.\n");
                    }
                } while (n < 1 || n > MAX_SIZE);
                remplissageTableau(tab, n);
                printf("Tableau rempli avec succes.\n");
                break;

            case 2:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    affichageTableau(tab, n);
                }
                break;

            case 3:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    printf("1. Ordre croissant\n");
                    printf("2. Ordre decroissant\n");
                    printf("Votre choix : ");
                    scanf("%d", &sous_choix);
                    switch (sous_choix) {
                        case 1:
                            triTableauCroissant(tab, n);
                            printf("Tableau trie par ordre croissant.\n");
                            break;
                        case 2:
                            triTableauDecroissant(tab, n);
                            printf("Tableau trie par ordre decroissant.\n");
                            break;
                        default:
                            printf("Choix invalide.\n");
                    }
                }
                break;

            case 4:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    printf("1. Decaler a gauche\n");
                    printf("2. Decaler a droite\n");
                    printf("Votre choix : ");
                    scanf("%d", &sous_choix);
                    switch (sous_choix) {
                        case 1:
                            printf("Nombre de rangs : ");
                            scanf("%d", &rangs);
                            decalageGauche(tab, n, rangs);
                            printf("Tableau decale a gauche de %d rangs.\n", rangs);
                            break;
                        case 2:
                            printf("Nombre de rangs : ");
                            scanf("%d", &rangs);
                            decalageDroite(tab, n, rangs);
                            printf("Tableau decale a droite de %d rangs.\n", rangs);
                            break;
                        default:
                            printf("Choix invalide.\n");
                    }
                }
                break;

            case 5:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    printf("Somme des entiers : %d\n", sommeTableau(tab, n));
                }
                break;

            case 6:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    printf("Produit des entiers : %d\n", produitTableau(tab, n));
                }
                break;

            case 7:
                if (n == 0) {
                    printf("Erreur : le tableau est vide.\n");
                } else {
                    inverserTableau(tab, n);
                    printf("Tableau inverse.\n");
                }
                break;

            case 8:
                printf("Au revoir !\n");
                break;

            default:
                printf("Choix invalide. Reessayez.\n");
        }
    } while (choix != 8);

    return 0;
}
