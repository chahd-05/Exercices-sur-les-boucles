#include <stdio.h>

int main() {
    int n, i;

    printf("Combien de nombres pairs voulez-vous afficher ? ");
    scanf("%d", &n);

    printf("Les %d premiers nombres pairs sont : ", n);
    for (i = 1; i <= n; i++) {
        printf("%d ", 2*i);
    }
    printf("\n");

    return 0;
}
