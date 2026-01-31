#include <stdio.h>
/*
Faire un programme qui, à partir d'un menu, nous permet
de faire les actions suivantes :
- Somme (choix 1)
- Différence (choix 2)
- Produit (choix 3)
- Quotient Entier (Choix 4)
- Modulo (choix 5)
- Quitter (choix 6)
NB : Tous les choix (sauf choix 6) seront des modules à définir.
Contraintes :
- Utilisation des structures à choix multiples
- Utilisation des modules
- Le code doit être indenté et commenté
*/


int somme(int a, int b) {
    return a + b;
}

int difference(int a, int b) {
    return a - b;
}

int produit(int a, int b) {
    return a * b;
}

int quotient_entier(int a, int b) {
    return a / b;
}

int modulo(int a, int b) {
    return a % b;
}

int main() {
    int choix, a, b, resultat;

    do {
        printf("\n===== CALCULATRICE =====\n");
        printf("1. Somme\n");
        printf("2. Difference\n");
        printf("3. Produit\n");
        printf("4. Quotient Entier\n");
        printf("5. Modulo\n");
        printf("6. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        if (choix >= 1 && choix <= 5) {
            printf("Entrez le premier nombre : ");
            scanf("%d", &a);
            printf("Entrez le deuxieme nombre : ");
            scanf("%d", &b);
        }

        switch (choix) {
            case 1:
                resultat = somme(a, b);
                printf("Resultat : %d + %d = %d\n", a, b, resultat);
                break;
            case 2:
                resultat = difference(a, b);
                printf("Resultat : %d - %d = %d\n", a, b, resultat);
                break;
            case 3:
                resultat = produit(a, b);
                printf("Resultat : %d * %d = %d\n", a, b, resultat);
                break;
            case 4:
                if (b == 0) {
                    printf("Erreur : division par zero impossible\n");
                } else {
                    resultat = quotient_entier(a, b);
                    printf("Resultat : %d / %d = %d\n", a, b, resultat);
                }
                break;
            case 5:
                if (b == 0) {
                    printf("Erreur : modulo par zero impossible\n");
                } else {
                    resultat = modulo(a, b);
                    printf("Resultat : %d %% %d = %d\n", a, b, resultat);
                }
                break;
            case 6:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide. Reessayez.\n");
        }
    } while (choix != 6);

    return 0;
}

