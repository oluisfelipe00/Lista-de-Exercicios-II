#include <stdio.h>

int main() {
    int soma = 0, dado;

    while (soma < 20) {
        printf("Digite o valor do dado (1 a 6): ");
        scanf("%d", &dado);

        if (dado >= 1 && dado <= 6) {
            soma += dado;
            printf("Soma atual: %d\n", soma);
        } else {
            printf("Valor inválido. O valor do dado deve estar entre 1 e 6.\n");
        }
    }

    printf("A soma dos dados atingiu 20 ou mais: %d\n", soma);

    return 0;
}
