#include <stdio.h>

int main() {
    int N, soma = 0;
    printf("Digite um valor para N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        soma += i * i; 
    }

    printf("A soma dos quadrados de 1 até %d é: %d\n", N, soma);

    return 0;
}
