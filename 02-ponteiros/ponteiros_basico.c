#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;

    printf("valor: %d\n", *p);
    printf("endereço: %p\n", (void *)p);
    return 0;
}
