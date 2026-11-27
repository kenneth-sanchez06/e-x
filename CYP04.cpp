#include <stdio.h>
#include <math.h>

double calcular_ex(double x, int n) {
    double resultado = 1.0;
    double termino = 1.0;

    for (int i = 1; i < n; i++) {
        termino *= x / i;
        resultado += termino;
    }

    return resultado;
}

int main() {
    double limite_inicial, limite_final, incremento;
    int n;

    // Leer los valores de entrada
    scanf_s("%lf %lf %lf", &limite_inicial, &limite_final, &incremento);

    // Calcular el número de términos
    n = (int)((limite_final - limite_inicial) / incremento) + 1;

    // Validación para asegurar número finito de cálculos
    if (n <= 0) {
        return 1; // Error: número de términos infinito
    }

    // Bucle para calcular e^x para cada valor en el intervalo
    for (int i = 0; i < n; i++) {
        double x = limite_inicial + i * incremento;
        double valor_calculado = calcular_ex(x, n);
        double valor_real = exp(x);

        // Imprimir el valor de x, valor calculado y valor real
        printf("%f %f %f\n", x, valor_calculado, valor_real);
    }
        return 0; 
}
