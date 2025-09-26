#include <stdio.h>
#include <string.h>

int main() {
    char titre[100][100];
    char auteur[100][100];
    float prix[100];
    int quantite[100];
    int chois;
    int nbrlivre = 0;

    do {
        printf("\n---- Menu ----\n");
        printf("1. Ajouter un Livre\n");
        printf("2. Afficher tous les Livres\n");
        printf("3. Mettre a jour la quantite d'un Livre\n");
        printf("4. Supprimer un Livre du Stock\n");
        printf("5. Afficher le Nombre Total de Livres en Stock\n");
        printf("0. Quitter\n");
        printf("Votre choix: ");
        scanf("%d", &chois);

        switch (chois) {
        case 1: // Ajouter
            if (nbrlivre < 100) {
                printf("Auteur: ");
                scanf("%s", auteur[nbrlivre]);
                printf("Titre: ");
                scanf("%s", titre[nbrlivre]);
                printf("Prix: ");
                scanf("%f", &prix[nbrlivre]);
                printf("Quantite: ");
                scanf("%d", &quantite[nbrlivre]);
                nbrlivre++;
            } else {
                printf("Stock plein\n");
            }
            break;

        case 2: // Afficher
            if (nbrlivre == 0) {
                printf("Aucun livre disponible\n");
            } else {
                printf("\nListe des livres:\n");
                for (int i = 0; i < nbrlivre; i++) {
                    printf("%d. %s | %s | %.2f DH | %d\n",
                           i + 1, titre[i], auteur[i], prix[i], quantite[i]);
                }
            }
            break;

        case 3: {
            char titrerecherche[100];
            printf("Entrer le titre du livre: ");
            scanf("%s", titrerecherche);

            int i;
            for (i = 0; i < nbrlivre; i++) {
                if (strcmp(titre[i], titrerecherche) == 0) {
                    printf("Quantite actuelle: %d\n", quantite[i]);
                    printf("Nouvelle quantite: ");
                    scanf("%d", &quantite[i]);
                    printf("Mise a jour avec succes!\n");
                    break;
                }
            }
            if (i == nbrlivre) {
                printf("Livre non trouve!\n");
            }
        } break;

        case 4: {
            char titresupprimer[100];
            printf("Entrer le titre du livre a supprimer: ");
            scanf("%s", titresupprimer);

            int i;
            for (i = 0; i < nbrlivre; i++) {
                if (strcmp(titre[i], titresupprimer) == 0) {
                    for (int j = i; j < nbrlivre - 1; j++) {
                        strcpy(titre[j], titre[j + 1]);
                        strcpy(auteur[j], auteur[j + 1]);
                        prix[j] = prix[j + 1];
                        quantite[j] = quantite[j + 1];
                    }
                    nbrlivre--;
                    printf("Livre supprime avec succes!\n");
                    break;
                }
            }
            if (i == nbrlivre) {
                printf("Livre non trouve!\n");
            }
        } break;

        case 5: {
            if (nbrlivre == 0) {
                printf("Aucun livre en stock.\n");
                 int total = 0;
                for (int i = 0; i < nbrlivre; i++) {
                    total += quantite[i];
                }
                printf("Nombre total de livres en stock: %d\n", total);
            }
        } break;

        default:
            printf("Choix invalide!\n");
        }
    } while (chois != 0);

    return 0;
}