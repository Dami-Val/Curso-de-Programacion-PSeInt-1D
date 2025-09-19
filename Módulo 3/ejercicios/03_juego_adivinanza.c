// Ejercicio 3: Ciclo while - Juego de Adivinanza
// Uso de while para repetir hasta adivinar el número

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeroSecreto, intento, intentos = 0;
    
    // Inicializar generador de números aleatorios
    srand(time(NULL));
    numeroSecreto = rand() % 100 + 1;  // Número entre 1 y 100
    
    printf("=== JUEGO DE ADIVINANZA ===\n");
    printf("He pensado un número entre 1 y 100\n");
    printf("¿Puedes adivinarlo?\n\n");
    
    printf("Ingresa tu primer intento: ");
    scanf("%d", &intento);
    intentos++;
    
    while (intento != numeroSecreto) {
        if (intento < numeroSecreto) {
            printf("El número secreto es MAYOR que %d\n", intento);
        } else {
            printf("El número secreto es MENOR que %d\n", intento);
        }
        
        printf("Intenta de nuevo: ");
        scanf("%d", &intento);
        intentos++;
    }
    
    printf("\n¡FELICIDADES! Adivinaste el número %d\n", numeroSecreto);
    printf("Lo lograste en %d intentos\n", intentos);
    
    if (intentos <= 5) {
        printf("¡Excelente! Eres muy bueno adivinando\n");
    } else if (intentos <= 10) {
        printf("¡Bien hecho! Buen trabajo\n");
    } else {
        printf("Lo lograste, pero puedes mejorar\n");
    }
    
    return 0;
}
