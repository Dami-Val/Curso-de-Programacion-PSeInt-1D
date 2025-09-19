// Ejercicio 1: Condicionales - Clasificador de Números
// Uso de if, else if, else para clasificar números

#include <stdio.h>

int main() {
    int numero;
    
    printf("=== CLASIFICADOR DE NÚMEROS ===\n");
    printf("Ingresa un número: ");
    scanf("%d", &numero);
    
    if (numero > 0) {
        printf("El número %d es POSITIVO\n", numero);
        printf("Es mayor que cero\n");
    } else if (numero < 0) {
        printf("El número %d es NEGATIVO\n", numero);
        printf("Es menor que cero\n");
    } else {
        printf("El número es CERO\n");
        printf("No es positivo ni negativo\n");
    }
    
    return 0;
}
