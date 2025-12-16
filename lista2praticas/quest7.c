#include <stdio.h>

int inverte(int n, int acumulador) {
    if (n == 0)
        return acumulador;
    return inverte(n / 10, acumulador * 10 + (n % 10));
}

int ehPalindromo(int n) {
    
}