#include <stdio.h>

int main() {
    int nombre, inverse = 0, chiffre;

    printf("Entrez un nombre entier : ");
    scanf("%d", &nombre);

    while (nombre != 0) {
        chiffre = nombre % 10;
        inverse = inverse * 10 + chiffre;
        nombre = nombre / 10;
    }

    printf("Nombre inversé = %d\n", inverse);

    return 0;
}
