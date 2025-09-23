# ═══════════════════════════════════════════════════════════════════════════════
# │                        MÓDULO 4: CONDICIONALES Y CICLOS                    │
# │                         CON VALIDACIONES EN C                              │
# ═══════════════════════════════════════════════════════════════════════════════

<div align="center">

```
██╗    ██╗██╗  ██╗██╗██╗     ███████╗     ██████╗ ██████╗ 
██║    ██║██║  ██║██║██║     ██╔════╝    ██╔═══██╗██╔═══██╗
██║ █╗ ██║███████║██║██║     █████╗      ██║   ██║██████╔╝
██║███╗██║██╔══██║██║██║     ██╔══╝      ██║▄▄ ██║██╔══██╗
╚███╔███╔╝██║  ██║██║███████╗███████╗    ╚██████╔╝██║  ██║
 ╚══╝╚══╝ ╚═╝  ╚═╝╚═╝╚══════╝╚══════╝     ╚══▀▀═╝ ╚═╝  ╚═╝
```

**SEMANA 4 - CONDICIONALES Y CICLOS CON VALIDACIONES**

![Nivel](https://img.shields.io/badge/Nivel-Principiante--Intermedio-orange?style=for-the-badge)
![Duración](https://img.shields.io/badge/Duración-1%20Semana-blue?style=for-the-badge)
![Ejercicios](https://img.shields.io/badge/Ejercicios-8+-green?style=for-the-badge)

</div>

---

## ▓▓▓ OBJETIVOS DEL MÓDULO ▓▓▓

> **Meta Principal:** Dominar estructuras de control avanzadas con validación de datos y manejo robusto de entrada de usuario

### ◆ OBJETIVOS ESPECÍFICOS
- **Implementar ciclos while** con condiciones complejas
- **Dominar ciclo do-while** para validación de entrada
- **Crear condicionales avanzados** para números positivos, negativos y cero
- **Validar caracteres** y entrada de datos tipo char
- **Combinar estructuras** de control para soluciones robustas
- **Desarrollar programas** con manejo de errores
- **Aplicar buenas prácticas** de validación de datos

---

## ▓▓▓ ESTRUCTURA DEL MÓDULO ▓▓▓

<table>
<tr>
<td width="50%">

### ► PARTE I: CICLOS CONDICIONALES
```
├── Lección 1: Ciclo while avanzado
├── Lección 2: Ciclo do-while práctico
├── Lección 3: Condicionales con números
└── Lección 4: Validación robusta
```

</td>
<td width="50%">

### ► PARTE II: VALIDACIÓN DE DATOS
```
├── Lección 5: Validación de caracteres
├── Lección 6: Ciclos con condiciones múltiples
├── Lección 7: Programas integrados
└── Proyecto Final: Sistema con validación
```

</td>
</tr>
</table>

---

## ████████████████████████████████████████████████████████████████████████████████

# LECCIÓN 1: CICLO WHILE AVANZADO

## ████████████████████████████████████████████████████████████████████████████████

### ◆ REPASO: CONCEPTO DEL CICLO WHILE

El **ciclo while** ejecuta un bloque de código mientras una condición sea verdadera. Es ideal cuando no sabemos cuántas iteraciones necesitaremos.

### ◆ SINTAXIS Y ESTRUCTURA

```c
/*
┌─────────────────────────────────────────────────────┐
│                  ANATOMÍA DEL WHILE                 │
└─────────────────────────────────────────────────────┘
*/

while (condición) {
    // Código que se ejecuta mientras condición sea verdadera
    // IMPORTANTE: Debe modificar la condición para evitar loops infinitos
}
```

### ◆ COMPARACIÓN: PSEINT vs C

<table>
<tr>
<th width="30%">Concepto</th>
<th width="35%">PSeInt</th>
<th width="35%">C</th>
</tr>
<tr>
<td><strong>Inicio del ciclo</strong></td>
<td><code>Mientras (condicion) Hacer</code></td>
<td><code>while (condicion) {</code></td>
</tr>
<tr>
<td><strong>Fin del ciclo</strong></td>
<td><code>FinMientras</code></td>
<td><code>}</code></td>
</tr>
<tr>
<td><strong>Condición</strong></td>
<td><code>numero <> 0</code></td>
<td><code>numero != 0</code></td>
</tr>
</table>

### ◆ EJEMPLO PRÁCTICO: CONTADOR CONTROLADO

```c
/*
════════════════════════════════════════════════════════
  PROGRAMA: Contador con While
  OBJETIVO: Demostrar uso básico del ciclo while
════════════════════════════════════════════════════════
*/

#include <stdio.h>

int main() {
    int contador = 1;
    int limite;
    
    printf("═══════════════════════════════════════════\n");
    printf("           CONTADOR CON WHILE              \n");
    printf("═══════════════════════════════════════════\n");
    
    printf("¿Hasta qué número quieres contar? ");
    scanf("%d", &limite);
    
    printf("\nContando desde 1 hasta %d:\n", limite);
    printf("─────────────────────────────────\n");
    
    while (contador <= limite) {
        printf("Número: %d\n", contador);
        contador++;  // Incrementar contador para evitar loop infinito
    }
    
    printf("─────────────────────────────────\n");
    printf("Conteo completado.\n");
    
    return 0;
}
```

### ◆ PATRONES COMUNES CON WHILE

#### ▪ VALIDACIÓN CON REINTENTOS
```c
int valido = 0;
int edad;

while (!valido) {
    printf("Ingresa tu edad (18-99): ");
    scanf("%d", &edad);
    
    if (edad >= 18 && edad <= 99) {
        valido = 1;
    } else {
        printf("Edad inválida. Intenta de nuevo.\n");
    }
}
```

---

## ████████████████████████████████████████████████████████████████████████████████

# LECCIÓN 2: CICLO DO-WHILE PARA VALIDACIÓN

## ████████████████████████████████████████████████████████████████████████████████

### ◆ ¿QUÉ ES EL CICLO DO-WHILE?

El **do-while** ejecuta el código al menos una vez, y luego evalúa la condición. Es perfecto para menús y validaciones.

### ◆ SINTAXIS DEL DO-WHILE

```c
/*
┌─────────────────────────────────────────────────────┐
│                 ESTRUCTURA DO-WHILE                 │
└─────────────────────────────────────────────────────┘
*/

do {
    // Código que se ejecuta AL MENOS UNA VEZ
    // Luego se evalúa la condición
} while (condición);
```

### ◆ DIFERENCIA CLAVE: WHILE vs DO-WHILE

<table>
<tr>
<th width="25%">Aspecto</th>
<th width="35%">while</th>
<th width="35%">do-while</th>
<th width="15%">Mejor para</th>
</tr>
<tr>
<td><strong>Evaluación</strong></td>
<td>Antes de ejecutar</td>
<td>Después de ejecutar</td>
<td>-</td>
</tr>
<tr>
<td><strong>Ejecuciones mínimas</strong></td>
<td>0 (puede no ejecutarse)</td>
<td>1 (siempre se ejecuta una vez)</td>
<td>-</td>
</tr>
<tr>
<td><strong>Uso típico</strong></td>
<td>Procesar datos</td>
<td>Menús y validaciones</td>
<td>do-while</td>
</tr>
</table>

---

## ████████████████████████████████████████████████████████████████████████████████

# LECCIÓN 3: CONDICIONALES CON NÚMEROS (POSITIVOS, NEGATIVOS, CERO)

## ████████████████████████████████████████████████████████████████████████████████

### ◆ CLASIFICACIÓN NUMÉRICA AVANZADA

Trabajar con números requiere considerar múltiples casos: positivos, negativos, cero, y diferentes rangos.

### ◆ OPERADORES DE COMPARACIÓN AVANZADOS

<table>
<tr>
<th width="20%">Operador</th>
<th width="30%">Descripción</th>
<th width="25%">Ejemplo</th>
<th width="25%">Resultado</th>
</tr>
<tr>
<td><code>==</code></td>
<td>Igual a</td>
<td><code>numero == 0</code></td>
<td>True si es cero</td>
</tr>
<tr>
<td><code>></code></td>
<td>Mayor que</td>
<td><code>numero > 0</code></td>
<td>True si es positivo</td>
</tr>
<tr>
<td><code><</code></td>
<td>Menor que</td>
<td><code>numero < 0</code></td>
<td>True si es negativo</td>
</tr>
<tr>
<td><code>>=</code></td>
<td>Mayor o igual</td>
<td><code>numero >= 0</code></td>
<td>True si no es negativo</td>
</tr>
<tr>
<td><code><=</code></td>
<td>Menor o igual</td>
<td><code>numero <= 0</code></td>
<td>True si no es positivo</td>
</tr>
</table>

---

## ████████████████████████████████████████████████████████████████████████████████

# LECCIÓN 4: VALIDACIÓN DE CARACTERES (CHAR)

## ████████████████████████████████████████████████████████████████████████████████

### ◆ TRABAJANDO CON CARACTERES EN C

Los **caracteres** (tipo `char`) representan un solo carácter ASCII. Su validación es crucial para interfaces de usuario robustas.

### ◆ FUNCIONES ÚTILES PARA CARACTERES

<table>
<tr>
<th width="25%">Función</th>
<th width="35%">Descripción</th>
<th width="40%">Ejemplo</th>
</tr>
<tr>
<td><code>isalpha(c)</code></td>
<td>Verifica si es una letra</td>
<td><code>if(isalpha(c)) printf("Es letra");</code></td>
</tr>
<tr>
<td><code>isdigit(c)</code></td>
<td>Verifica si es un dígito</td>
<td><code>if(isdigit(c)) printf("Es número");</code></td>
</tr>
<tr>
<td><code>islower(c)</code></td>
<td>Verifica si es minúscula</td>
<td><code>if(islower(c)) printf("Minúscula");</code></td>
</tr>
<tr>
<td><code>isupper(c)</code></td>
<td>Verifica si es mayúscula</td>
<td><code>if(isupper(c)) printf("Mayúscula");</code></td>
</tr>
</table>

---

## ████████████████████████████████████████████████████████████████████████████████

# LECCIÓN 5: CICLOS CON CONDICIONES MÚLTIPLES

## ████████████████████████████████████████████████████████████████████████████████

### ◆ OPERADORES LÓGICOS AVANZADOS

<table>
<tr>
<th width="15%">Operador</th>
<th width="25%">Símbolo</th>
<th width="30%">Descripción</th>
<th width="30%">Ejemplo</th>
</tr>
<tr>
<td><strong>AND</strong></td>
<td><code>&&</code></td>
<td>Ambas condiciones verdaderas</td>
<td><code>edad >= 18 && edad <= 65</code></td>
</tr>
<tr>
<td><strong>OR</strong></td>
<td><code>||</code></td>
<td>Al menos una condición verdadera</td>
<td><code>letra == 'S' || letra == 's'</code></td>
</tr>
<tr>
<td><strong>NOT</strong></td>
<td><code>!</code></td>
<td>Invierte el valor lógico</td>
<td><code>!encontrado</code></td>
</tr>
</table>

---

## ▓▓▓ RESUMEN DEL MÓDULO ▓▓▓

### ◆ CONCEPTOS DOMINADOS

<table>
<tr>
<td width="50%">

#### ► ESTRUCTURAS DE CONTROL
- ✓ Ciclo while con condiciones complejas
- ✓ Ciclo do-while para validación
- ✓ Condicionales con números
- ✓ Manejo robusto de caracteres

</td>
<td width="50%">

#### ► TÉCNICAS AVANZADAS
- ✓ Validación de entrada de datos
- ✓ Condiciones múltiples con operadores lógicos
- ✓ Combinación de estructuras de control
- ✓ Manejo de errores y casos especiales

</td>
</tr>
</table>

### ◆ HABILIDADES DESARROLLADAS

```
┌─────────────────────────────────────────────────────────────────┐
│                      COMPETENCIAS TÉCNICAS                     │
├─────────────────────────────────────────────────────────────────┤
│ ▪ Implementación de validación robusta de datos                │
│ ▪ Uso eficiente de ciclos condicionales                        │
│ ▪ Manejo avanzado de caracteres y strings                      │
│ ▪ Desarrollo de interfaces de usuario robustas                 │
│ ▪ Combinación efectiva de estructuras de control               │
│ ▪ Creación de sistemas integrados complejos                    │
└─────────────────────────────────────────────────────────────────┘
```

### ◆ TRANSICIÓN AL MÓDULO 5

**Preparación completada para:**
- Arreglos y estructuras de datos
- Funciones y modularización
- Algoritmos de ordenamiento y búsqueda
- Proyectos de mayor complejidad

---

<div align="center">

```
╔══════════════════════════════════════════════════════════════════════════════╗
║                                                                              ║
║                          ¡MÓDULO 4 COMPLETADO!                             ║
║                                                                              ║
║              Has dominado condicionales y ciclos con validaciones          ║
║                                                                              ║
║                        Próximo: MÓDULO 5                                    ║
║                    Arreglos y Estructuras de Datos                         ║
║                                                                              ║
╚══════════════════════════════════════════════════════════════════════════════╝
```

**Continúa tu aprendizaje:** [![Módulo 5](https://img.shields.io/badge/Módulo%205-Arreglos%20en%20C-blue?style=for-the-badge)](../Módulo%205)

</div>
