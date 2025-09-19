# Módulo 3: Estructuras de Control en C

<div align="center">
  <img src="https://img.shields.io/badge/Semana%203-Estructuras%20de%20Control-FF6B35?style=for-the-badge&logo=code&logoColor=white" alt="Módulo 3" />
  <br>
  <img src="https://img.shields.io/badge/Nivel-Principiante-green?style=plastic&logo=star&logoColor=white" alt="Nivel" />
  <img src="https://img.shields.io/badge/Duración-1%20Semana-blue?style=plastic&logo=calendar&logoColor=white" alt="Duración" />
  <img src="https://img.shields.io/badge/Ejercicios-7+-orange?style=plastic&logo=code&logoColor=white" alt="Ejercicios" />
</div>

## Objetivo del Módulo

Dominar las **estructuras de control** en C para crear programas que tomen decisiones inteligentes y ejecuten repeticiones eficientes. Aprenderás a controlar el flujo de ejecución de tus programas usando condicionales y ciclos.

## Contenido del Módulo

### Temas Principales:
- **if, else if, else** (condicionales simples y múltiples)
- **Ciclo for** (repeticiones controladas)
- **Ciclo while** (repeticiones con condición)
- **Operadores de comparación y lógicos**
- **Combinación de estructuras de control**

### Lo que aprenderás:
- Implementar lógica condicional en C
- Crear programas que tomen decisiones
- Usar ciclos para automatizar tareas repetitivas
- Combinar diferentes estructuras de control
- Validar datos de entrada del usuario

---

## Lección 1: Condicionales Simples - if y else

### ¿Qué son las Condicionales?
Las **condicionales** permiten que tu programa ejecute diferentes bloques de código según se cumplan o no ciertas condiciones.

### Sintaxis Básica del if

```c
if (condición) {
    // Código que se ejecuta si la condición es verdadera
}
```

### Sintaxis del if-else

```c
if (condición) {
    // Código si la condición es verdadera
} else {
    // Código si la condición es falsa
}
```

### Operadores de Comparación

| Operador | Significado | Ejemplo |
|----------|-------------|---------|
| `==` | Igual a | `edad == 18` |
| `!=` | Diferente de | `numero != 0` |
| `>` | Mayor que | `nota > 70` |
| `<` | Menor que | `precio < 100` |
| `>=` | Mayor o igual | `edad >= 18` |
| `<=` | Menor o igual | `calificacion <= 10` |

### Ejemplo: Verificar si es Mayor de Edad

```c
#include <stdio.h>

int main() {
    int edad;
    
    printf("Ingresa tu edad: ");
    scanf("%d", &edad);
    
    if (edad >= 18) {
        printf("Eres mayor de edad\n");
        printf("Puedes votar y manejar\n");
    } else {
        printf("Eres menor de edad\n");
        printf("Te faltan %d años para ser mayor de edad\n", 18 - edad);
    }
    
    return 0;
}
```

### Ejercicio Práctico 1:

**Planteamiento del problema:**
Crear un programa que solicite un número al usuario y determine si es positivo, negativo o cero. El programa debe mostrar un mensaje apropiado para cada caso.

**Solución:**

```c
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
```

**Explicación:**
Este programa demuestra el uso de `if`, `else if` y `else` para manejar tres casos diferentes. La estructura permite evaluar múltiples condiciones de manera ordenada y ejecutar el código apropiado según el valor ingresado.

---

## Lección 2: Ciclo for - Repeticiones Controladas

### ¿Qué es el Ciclo for?
El **ciclo for** es ideal cuando sabes exactamente cuántas veces quieres repetir una operación.

### Sintaxis del for

```c
for (inicialización; condición; incremento) {
    // Código que se repite
}
```

### Componentes del for:
- **Inicialización**: Se ejecuta una sola vez al inicio
- **Condición**: Se evalúa antes de cada iteración
- **Incremento**: Se ejecuta al final de cada iteración

### Ejemplo: Tabla de Multiplicar

```c
#include <stdio.h>

int main() {
    int numero, i;
    
    printf("¿De qué número quieres la tabla de multiplicar? ");
    scanf("%d", &numero);
    
    printf("\nTabla del %d:\n", numero);
    printf("================\n");
    
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, numero * i);
    }
    
    return 0;
}
```

### Ejercicio Práctico 2:

**Planteamiento del problema:**
Crear un programa que calcule el factorial de un número ingresado por el usuario. El factorial de n es el producto de todos los números enteros positivos menores o iguales a n.

**Solución:**

```c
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
        for (i = 2; i <= numero; i++) {
            factorial = factorial * i;
        }
        printf("El factorial de %d es: %lld\n", numero, factorial);
    }
    
    return 0;
}
```

**Explicación:**
Este programa utiliza un ciclo `for` para calcular el factorial multiplicando secuencialmente todos los números desde 2 hasta el número ingresado. Se usa `long long` para manejar números grandes y se validan casos especiales.

---

## Lección 3: Ciclo while - Repeticiones con Condición

### ¿Qué es el Ciclo while?
El **ciclo while** es ideal cuando no sabes exactamente cuántas veces se repetirá el código, sino que depende de una condición.

### Sintaxis del while

```c
while (condición) {
    // Código que se repite
    // Debe incluir algo que modifique la condición
}
```

### Ejemplo: Juego de Adivinanza

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeroSecreto, intento, intentos = 0;
    
    srand(time(NULL));
    numeroSecreto = rand() % 100 + 1;
    
    printf("=== JUEGO DE ADIVINANZA ===\n");
    printf("Adivina el número secreto entre 1 y 100\n\n");
    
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
    
    printf("¡Felicidades! Adivinaste el número %d\n", numeroSecreto);
    printf("Lo lograste en %d intentos\n", intentos);
    
    return 0;
}
```

### Ejercicio Práctico 3:

**Planteamiento del problema:**
Desarrollar un programa que funcione como una calculadora simple con un menú que se repita hasta que el usuario decida salir.

**Solución:**

```c
#include <stdio.h>

int main() {
    int opcion;
    float num1, num2, resultado;
    
    printf("=== CALCULADORA SIMPLE ===\n");
    
    do {
        printf("\n--- MENÚ ---\n");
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
                printf("%.2f * %.2f = %.2f\n", num1, num2, resultado);
                break;
            case 4:
                if (num2 != 0) {
                    resultado = num1 / num2;
                    printf("%.2f / %.2f = %.2f\n", num1, num2, resultado);
                } else {
                    printf("Error: No se puede dividir entre cero\n");
                }
                break;
            case 0:
                printf("¡Gracias por usar la calculadora!\n");
                break;
            default:
                printf("Opción no válida\n");
        }
        
    } while (opcion != 0);
    
    return 0;
}
```

**Explicación:**
Este programa demuestra el uso de `do-while` para repetir un menú, `switch` para manejar opciones, y validación básica de errores como la división por cero.

---

## Resumen del Módulo

### Lo que aprendiste:
- **Condicionales** (`if`, `else if`, `else`)
- **Ciclo for** para repeticiones controladas
- **Ciclo while** para repeticiones con condición
- **Operadores de comparación y lógicos**
- **Combinación de estructuras de control**

### Habilidades desarrolladas:
- Implementación de lógica condicional
- Control de flujo de programas
- Automatización de tareas repetitivas
- Validación básica de entrada de datos
- Uso de estructuras de control combinadas

### Próximo paso:
En el **Módulo 4** aprenderemos sobre **arreglos** y cómo manejar colecciones de datos de manera eficiente.

---

## Ejercicios Adicionales para Practicar

### Ejercicio Extra 1: Contador de Números Pares e Impares

**Planteamiento del problema:**
Crear un programa que solicite números al usuario hasta que ingrese 0, y cuente cuántos números pares e impares se ingresaron.

**Solución:**

```c
#include <stdio.h>

int main() {
    int numero, pares = 0, impares = 0;
    
    printf("=== CONTADOR DE PARES E IMPARES ===\n");
    printf("Ingresa números (0 para terminar):\n");
    
    do {
        printf("Número: ");
        scanf("%d", &numero);
        
        if (numero != 0) {
            if (numero % 2 == 0) {
                pares++;
                printf("%d es par\n", numero);
            } else {
                impares++;
                printf("%d es impar\n", numero);
            }
        }
    } while (numero != 0);
    
    printf("\n--- RESULTADOS ---\n");
    printf("Números pares: %d\n", pares);
    printf("Números impares: %d\n", impares);
    printf("Total de números: %d\n", pares + impares);
    
    return 0;
}
```

**Explicación:**
Este programa usa un ciclo `do-while` para solicitar números continuamente, operadores de comparación para clasificar pares e impares, y contadores para llevar estadísticas.

### Ejercicio Extra 2: Generador de Patrones

**Planteamiento del problema:**
Desarrollar un programa que genere patrones de asteriscos en forma de triángulo según el tamaño especificado por el usuario.

**Solución:**

```c
#include <stdio.h>

int main() {
    int filas, i, j;
    
    printf("=== GENERADOR DE PATRONES ===\n");
    printf("¿Cuántas filas quieres? ");
    scanf("%d", &filas);
    
    printf("\nPatrón triangular:\n");
    
    for (i = 1; i <= filas; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    printf("\nPatrón triangular invertido:\n");
    
    for (i = filas; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}
```

**Explicación:**
Este programa utiliza ciclos `for` anidados para crear patrones geométricos. El ciclo externo controla las filas y el interno controla la cantidad de asteriscos por fila.

---

<div align="center">
  <img src="https://img.shields.io/badge/¡Felicidades!-Has%20completado%20el%20Módulo%203-FF6B35?style=for-the-badge&logo=trophy&logoColor=white" alt="Completado" />
  <br><br>
  
  **Siguiente:** [![Módulo 4](https://img.shields.io/badge/Módulo%204-Arreglos%20en%20C-blue?style=for-the-badge&logo=next&logoColor=white)](../Módulo%204)
</div>