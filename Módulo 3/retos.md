# Retos - Módulo 3: Estructuras de Control en C

## Reto 1: Validador de Edad con Categorías

### Planteamiento del problema:

Crear un programa que solicite la edad del usuario y la clasifique en categorías: Niño (0-12), Adolescente (13-17), Adulto (18-64), Adulto Mayor (65+). Además, debe validar que la edad esté en un rango válido (0-120).

## Ejemplo de salida:

```c
"Ingresa tu edad: 25"
"Tienes 25 años"
"Categoría: Adulto"
"Puedes votar, trabajar y tomar decisiones legales"
```

## Reto 2: Calculadora de Promedio con Validación

### Planteamiento del problema:

Pedir al usuario cuántas calificaciones quiere ingresar, leer esas calificaciones (validando que estén entre 0 y 100), calcular el promedio y determinar si aprobó (>=70) o reprobó.

## Ejemplo de salida:

```c
"¿Cuántas calificaciones vas a ingresar? 3"
"Calificación 1: 85"
"Calificación 2: 92"
"Calificación 3: 78"
"Tu promedio es: 85.00"
"¡Aprobaste con excelente calificación!"
```

## Reto FINAL! Sistema de Gestión de Estudiantes

**Crear un programa completo que funcione como un sistema de gestión académica con menú interactivo, validación de datos y múltiples funcionalidades usando todas las estructuras de control aprendidas.**

```c
// EJERCICIO FINAL DEL MÓDULO 3
// Sistema de Gestión de Estudiantes - Proyecto integrador

#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcion, numEstudiantes = 0, totalAprobados = 0, totalReprobados = 0;
    float sumaGeneral = 0;
    
    printf("=== SISTEMA DE GESTIÓN DE ESTUDIANTES ===\n");
    printf("==========================================\n");
    printf("Bienvenido al sistema académico\n");
    printf("Este programa te permitirá gestionar calificaciones\n");
    printf("y generar estadísticas de estudiantes.\n\n");
    
    do {
        // Mostrar menú principal
        printf("\n--- MENÚ PRINCIPAL ---\n");
        printf("1. Registrar estudiante\n");
        printf("2. Calcular estadísticas\n");
        printf("3. Generar tabla de multiplicar\n");
        printf("4. Juego de números\n");
        printf("0. Salir del sistema\n");
        printf("Selecciona una opción: ");
        scanf("%d", &opcion);
        
        switch (opcion) {
            case 1: {
                // Registrar estudiante
                char nombre[50];
                int numMaterias, i;
                float calificacion, suma = 0, promedio;
                
                numEstudiantes++;
                
                printf("\n=== REGISTRO DE ESTUDIANTE %d ===\n", numEstudiantes);
                printf("Nombre del estudiante: ");
                scanf("%s", nombre);
                
                // Validar número de materias
                do {
                    printf("¿Cuántas materias cursó? (1-10): ");
                    scanf("%d", &numMaterias);
                    
                    if (numMaterias < 1 || numMaterias > 10) {
                        printf("Número inválido. Debe estar entre 1 y 10.\n");
                    }
                } while (numMaterias < 1 || numMaterias > 10);
                
                // Ingresar calificaciones con validación
                for (i = 1; i <= numMaterias; i++) {
                    do {
                        printf("Calificación de la materia %d (0-100): ", i);
                        scanf("%f", &calificacion);
                        
                        if (calificacion < 0 || calificacion > 100) {
                            printf("Calificación inválida. Debe estar entre 0 y 100.\n");
                        }
                    } while (calificacion < 0 || calificacion > 100);
                    
                    suma += calificacion;
                }
                
                // Calcular promedio y clasificar
                promedio = suma / numMaterias;
                sumaGeneral += promedio;
                
                printf("\n--- RESULTADOS DE %s ---\n", nombre);
                printf("Número de materias: %d\n", numMaterias);
                printf("Promedio: %.2f\n", promedio);
                
                if (promedio >= 90) {
                    printf("Calificación: A - EXCELENTE\n");
                    printf("¡Felicidades! Rendimiento sobresaliente\n");
                    totalAprobados++;
                } else if (promedio >= 80) {
                    printf("Calificación: B - MUY BIEN\n");
                    printf("Buen trabajo, sigue así\n");
                    totalAprobados++;
                } else if (promedio >= 70) {
                    printf("Calificación: C - APROBADO\n");
                    printf("Has aprobado, pero puedes mejorar\n");
                    totalAprobados++;
                } else {
                    printf("Calificación: F - REPROBADO\n");
                    printf("Necesitas estudiar más para la próxima vez\n");
                    totalReprobados++;
                }
                break;
            }
            
            case 2: {
                // Mostrar estadísticas
                if (numEstudiantes == 0) {
                    printf("\nNo hay estudiantes registrados aún.\n");
                } else {
                    printf("\n=== ESTADÍSTICAS GENERALES ===\n");
                    printf("Total de estudiantes: %d\n", numEstudiantes);
                    printf("Promedio general: %.2f\n", sumaGeneral / numEstudiantes);
                    printf("Estudiantes aprobados: %d\n", totalAprobados);
                    printf("Estudiantes reprobados: %d\n", totalReprobados);
                    printf("Porcentaje de aprobación: %.1f%%\n", 
                           (float)totalAprobados / numEstudiantes * 100);
                    
                    // Análisis adicional
                    if (totalAprobados > totalReprobados) {
                        printf("¡Excelente! La mayoría de estudiantes aprobaron\n");
                    } else if (totalReprobados > totalAprobados) {
                        printf("Atención: Hay más reprobados que aprobados\n");
                    } else {
                        printf("Hay igual cantidad de aprobados y reprobados\n");
                    }
                }
                break;
            }
            
            case 3: {
                // Generar tabla de multiplicar
                int numero, limite, i;
                
                printf("\n=== GENERADOR DE TABLA ===\n");
                printf("¿De qué número quieres la tabla? ");
                scanf("%d", &numero);
                
                do {
                    printf("¿Hasta qué número multiplicar? (1-20): ");
                    scanf("%d", &limite);
                    
                    if (limite < 1 || limite > 20) {
                        printf("Límite inválido. Debe estar entre 1 y 20.\n");
                    }
                } while (limite < 1 || limite > 20);
                
                printf("\n=== TABLA DEL %d ===\n", numero);
                for (i = 1; i <= limite; i++) {
                    printf("%d × %d = %d\n", numero, i, numero * i);
                }
                break;
            }
            
            case 4: {
                // Juego de números (adivinar número par o impar)
                int numeroSecreto, intento, intentos = 0, maxIntentos = 5;
                
                srand(numEstudiantes + 1); // Usar número de estudiantes como semilla
                numeroSecreto = rand() % 50 + 1; // Número entre 1 y 50
                
                printf("\n=== JUEGO DE NÚMEROS ===\n");
                printf("He pensado un número entre 1 y 50\n");
                printf("Tienes %d intentos para adivinarlo\n\n", maxIntentos);
                
                while (intentos < maxIntentos) {
                    printf("Intento %d: ", intentos + 1);
                    scanf("%d", &intento);
                    intentos++;
                    
                    if (intento == numeroSecreto) {
                        printf("¡FELICIDADES! Adivinaste el número %d\n", numeroSecreto);
                        printf("Lo lograste en %d intentos\n", intentos);
                        break;
                    } else {
                        if (intento < numeroSecreto) {
                            printf("El número es MAYOR que %d\n", intento);
                        } else {
                            printf("El número es MENOR que %d\n", intento);
                        }
                        
                        // Pista adicional sobre par/impar
                        if (intentos == 2) {
                            if (numeroSecreto % 2 == 0) {
                                printf("Pista: El número es PAR\n");
                            } else {
                                printf("Pista: El número es IMPAR\n");
                            }
                        }
                        
                        if (intentos < maxIntentos) {
                            printf("Te quedan %d intentos\n", maxIntentos - intentos);
                        }
                    }
                }
                
                if (intentos >= maxIntentos && intento != numeroSecreto) {
                    printf("Se acabaron los intentos. El número era: %d\n", numeroSecreto);
                }
                break;
            }
            
            case 0:
                printf("\n=== RESUMEN FINAL ===\n");
                if (numEstudiantes > 0) {
                    printf("Estudiantes procesados: %d\n", numEstudiantes);
                    printf("Promedio general final: %.2f\n", sumaGeneral / numEstudiantes);
                }
                printf("¡Gracias por usar el sistema!\n");
                printf("Has utilizado todas las estructuras de control:\n");
                printf("✓ Condicionales (if, else if, else)\n");
                printf("✓ Ciclo for (para repeticiones controladas)\n");
                printf("✓ Ciclo while (para repeticiones con condición)\n");
                printf("✓ Ciclo do-while (para menús)\n");
                printf("✓ Switch (para opciones múltiples)\n");
                printf("✓ Validación de datos\n");
                printf("✓ Estructuras anidadas\n");
                break;
                
            default:
                printf("Opción no válida. Intenta de nuevo.\n");
        }
        
    } while (opcion != 0);
    
    return 0;
}
```
