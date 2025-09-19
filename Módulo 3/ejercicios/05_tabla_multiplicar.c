// Ejercicio 5: Ciclo for - Tabla de Multiplicar
// Uso de for para generar tabla de multiplicar

#include <stdio.h>

int main() {
    int numero, i;
    
    printf("=== GENERADOR DE TABLA DE MULTIPLICAR ===\n");
    printf("¿De qué número quieres ver la tabla de multiplicar? ");
    scanf("%d", &numero);
    
    printf("\n==================\n");
    printf("  TABLA DEL %d\n", numero);
    printf("==================\n");
    
    for (i = 1; i <= 10; i++) {
        printf("%2d × %2d = %3d\n", numero, i, numero * i);
    }
    
    printf("==================\n");
    printf("¡Tabla completada!\n");
    
    return 0;
}
