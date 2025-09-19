// Ejercicio 7: Generador de Patrones
// Uso de ciclos anidados para crear patrones geométricos

#include <stdio.h>

int main() {
    int filas, i, j;
    
    printf("=== GENERADOR DE PATRONES ===\n");
    printf("¿Cuántas filas quieres para los patrones? ");
    scanf("%d", &filas);
    
    // Validar entrada
    if (filas < 1 || filas > 10) {
        printf("Por favor ingresa un número entre 1 y 10\n");
        return 1;
    }
    
    // Patrón 1: Triángulo rectángulo
    printf("\n1. TRIÁNGULO RECTÁNGULO:\n");
    for (i = 1; i <= filas; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    // Patrón 2: Triángulo invertido
    printf("\n2. TRIÁNGULO INVERTIDO:\n");
    for (i = filas; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    // Patrón 3: Pirámide
    printf("\n3. PIRÁMIDE:\n");
    for (i = 1; i <= filas; i++) {
        // Imprimir espacios
        for (j = 1; j <= filas - i; j++) {
            printf(" ");
        }
        // Imprimir asteriscos
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    // Patrón 4: Números consecutivos
    printf("\n4. PATRÓN NUMÉRICO:\n");
    int numero = 1;
    for (i = 1; i <= filas; i++) {
        for (j = 1; j <= i; j++) {
            printf("%2d ", numero);
            numero++;
        }
        printf("\n");
    }
    
    printf("\n¡Patrones completados!\n");
    
    return 0;
}
