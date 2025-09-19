// Ejercicio 2: Ciclo for - Calculadora de Factorial
// Uso de ciclo for para calcular factorial de un número

#include <stdio.h>

int main() {
    int numero, i;
    long long factorial = 1;
    
    printf("=== CALCULADORA DE FACTORIAL ===\n");
    printf("Ingresa un número: ");
    scanf("%d", &numero);
    
    if (numero < 0) {
        printf("El factorial no está definido para números negativos\n");
    } else if (numero == 0 || numero == 1) {
        printf("El factorial de %d es: 1\n", numero);
    } else {
        printf("Calculando %d! = ", numero);
        for (i = 2; i <= numero; i++) {
            factorial = factorial * i;
            if (i < numero) {
                printf("%d × ", i);
            } else {
                printf("%d", i);
            }
        }
        printf(" = %lld\n", factorial);
    }
    
    return 0;
}
