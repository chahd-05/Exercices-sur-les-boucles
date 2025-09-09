#include <stdio.h>

int main() {
    int base, exposant, i;
    int resultat = 1;

    printf("Entrez la base : ");
    scanf("%d", &base);
    printf("Entrez l'exposant : ");
    scanf("%d", &exposant);

    if (exposant < 0) {
        printf("Exposant négatif\n");
    } else {
        for (i = 1; i <= exposant; i++) {
            resultat *= base;
        }
        printf("%d^%d = %d\n", base, exposant, resultat);
    }

    return 0;
}
