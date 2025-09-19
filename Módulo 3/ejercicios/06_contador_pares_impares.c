// Ejercicio 6: Contador de Pares e Impares
// Uso de do-while para contar números pares e impares

#include <stdio.h>

int main() {
    int numero, pares = 0, impares = 0;
    
    printf("=== CONTADOR DE PARES E IMPARES ===\n");
    printf("Ingresa números enteros (0 para terminar):\n\n");
    
    do {
        printf("Número: ");
        scanf("%d", &numero);
        
        if (numero != 0) {
            if (numero % 2 == 0) {
                pares++;
                printf("  → %d es PAR\n", numero);
            } else {
                impares++;
                printf("  → %d es IMPAR\n", numero);
            }
        }
    } while (numero != 0);
    
    printf("\n=== RESULTADOS FINALES ===\n");
    printf("Números pares ingresados: %d\n", pares);
    printf("Números impares ingresados: %d\n", impares);
    printf("Total de números: %d\n", pares + impares);
    
    if (pares > impares) {
        printf("Ingresaste más números pares\n");
    } else if (impares > pares) {
        printf("Ingresaste más números impares\n");
    } else {
        printf("Ingresaste la misma cantidad de pares e impares\n");
    }
    
    return 0;
}
