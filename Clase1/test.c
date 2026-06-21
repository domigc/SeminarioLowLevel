#include <stdio.h> // Biblioteca estándar de entrada/salida para usar printf.
#include <stdlib.h> // Biblioteca estándar de utilidades para usar malloc y free.
// Es importante recordad que la librería estandar no siempre estará disponible cuando se trabaja con microcontroladores.

// Variable global: puede ser accedida desde cualquier función y se almacena en el segmento de datos (.data)
int variable_global = 42;

const double PI = 3.14159f; // Variable constante: su valor no puede ser modificado después de su inicialización.

// main() es la función de entrada del programa.
int main() {
    // Variables locales: se almacenan en la pila (stack) y solo son accesibles dentro de la función main().
    // Se crean al entrar a la función y se destruyen al salir de ella.
    char caracter = 'A'; // Caracter
    int numero = 10;     // Número entero
    float altitud = 1500.5f; // Número de punto flotante
    double gravedad = 9.80665f; // Número de punto flotante de doble precisión

    // Memoria dinámica: se asigna en el heap y debe ser gestionada manualmente por el programador.
    int *memoria_heap =  (int *)malloc(sizeof(int)); // Asignación de memoria para un entero

    // Chequeamos si hubo un error al asignar memoria (es importante considerar posibles errores!!!).
    if (memoria_heap == NULL) {
        fprintf(stderr, "Error al asignar memoria\n");
        return 1; // Salir con error
    }

    *memoria_heap = 100; // Asignamos un valor a la memoria dinámica

    printf("Variables en .data (segmento de datos):\n");
    printf("Tipo 'int' (global) | Valor: %d | Dirección: %p\n\n", variable_global, (void *)&variable_global);

    printf("Variables en heap (memoria dinámica):\n");
    printf("Tipo 'int' (dinámico) | Valor: %d | Dirección: %p\n\n", *memoria_heap, (void *)memoria_heap);

    printf("Variables en stack (pila):\n");
    printf("Tipo 'char' | Valor: %c | Dirección: %p\n", caracter, (void *)&caracter);
    printf("Tipo 'int' | Valor: %d | Dirección: %p\n", numero, (void *)&numero);
    printf("Tipo 'float' | Valor: %.2f | Dirección: %p\n", altitud, (void *)&altitud);
    printf("Tipo 'double' | Valor: %.5f | Dirección: %p\n", gravedad, (void *)&gravedad);

    // Liberamos la memoria dinámica para evitar fugas de memoria. (También es importante considerar esto!!!)
    free(memoria_heap);

    return 0; // Salir con éxito
}