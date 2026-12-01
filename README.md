# Aproximación de $e^x$ por Serie de Taylor

Programa de consola en C/C++ que evalúa la función exponencial $e^x$ a lo largo de un intervalo definido por el usuario utilizando una aproximación por serie de Taylor y la compara con el valor de referencia de la librería estándar (`exp(x)`).

## Tecnologías
- C / C++ (`stdio.h`, `math.h`)

## Estructura del proyecto
```text
├── CYP04.cpp
└── README.md
```

## Funcionamiento
- Entrada: Lee tres valores de punto flotante (double) mediante scanf_s: límite inicial, límite final e incremento.
- Iteraciones: Determina la cantidad de pasos n = (int)((limite_final - limite_inicial) / incremento) + 1 y finaliza con código de error 1 si n <= 0.
- Salida: Imprime en cada línea tres valores separados por espacio: x, el valor aproximado (calcular_ex) y el valor real (exp(x)).

## Ejecución
- Clona o descarga el repositorio.
  
## Autor
Angel Kenneth Sánchez Sandoval
