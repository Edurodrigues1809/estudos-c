#include <stdio.h>

int fatorial(int n) {
    if (n <= 1) {
        return 1; // Caso base
    }
    return n * fatorial(n - 1); // Passo recursivo
}

int main() {
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);
    printf("Fatorial de %d = %d\n", numero, fatorial(numero));
    return 0;
}
