// Ejercicio 4: Menú con do-while - Calculadora Simple
// Uso de do-while y switch para crear una calculadora con menú

#include <stdio.h>

int main() {
    int opcion;
    float num1, num2, resultado;
    
    printf("=== CALCULADORA SIMPLE ===\n");
    
    do {
        printf("\n--- MENÚ DE OPERACIONES ---\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("3. Multiplicación\n");
        printf("4. División\n");
        printf("0. Salir\n");
        printf("Elige una opción: ");
        scanf("%d", &opcion);
        
        if (opcion >= 1 && opcion <= 4) {
            printf("Ingresa el primer número: ");
            scanf("%f", &num1);
            printf("Ingresa el segundo número: ");
            scanf("%f", &num2);
        }
        
        switch (opcion) {
            case 1:
                resultado = num1 + num2;
                printf("%.2f + %.2f = %.2f\n", num1, num2, resultado);
                break;
            case 2:
                resultado = num1 - num2;
                printf("%.2f - %.2f = %.2f\n", num1, num2, resultado);
                break;
            case 3:
                resultado = num1 * num2;
                printf("%.2f × %.2f = %.2f\n", num1, num2, resultado);
                break;
            case 4:
                if (num2 != 0) {
                    resultado = num1 / num2;
                    printf("%.2f ÷ %.2f = %.2f\n", num1, num2, resultado);
                } else {
                    printf("Error: No se puede dividir entre cero\n");
                }
                break;
            case 0:
                printf("¡Gracias por usar la calculadora!\n");
                break;
            default:
                printf("Opción no válida. Intenta de nuevo.\n");
        }
        
    } while (opcion != 0);
    
    return 0;
}
