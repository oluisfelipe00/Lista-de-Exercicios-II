#include <stdio.h>

int main() {
    int numero_secreto = 25; 
    int palpite;

    do {
        printf("Adivinhe o número secreto entre 1 e 50: ");
        scanf("%d", &palpite);

        if (palpite > numero_secreto) {
            printf("Muito alto! Tente um número menor.\n");
        } else if (palpite < numero_secreto) {
            printf("Muito baixo! Tente um número maior.\n");
        } else {
            printf("Parabéns! Você acertou o número!\n");
        }
    } while (palpite != numero_secreto);

    return 0;
}
