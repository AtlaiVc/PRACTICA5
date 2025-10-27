#include <stdio.h>
#define MAX 5

typedef struct {
    int dato[MAX];
    int frente;  // Índice del elemento próximo a salir
    int final;   // Índice del último elemento insertado
} Cola;

// Inicializa la cola vacía
void inicializar(Cola *c) {
    c->final = -1;
    c->frente = 0;
    printf("Cola inicializada vacía.\n");
}

// Verifica si la cola está vacía
int colaVacia(Cola *c) {
    return c->frente > c->final;
}

// Verifica si la cola está llena
int colaLlena(Cola *c) {
    return c->final == MAX - 1;
}

// Inserta un elemento al final
void encolar(Cola *c, int valor) {
    if (!colaLlena(c)) {
        c->dato[++(c->final)] = valor;
        printf("Valor %d encolado.\n", valor);
    } else {
        printf("La cola está llena.\n");
    }
}

// Elimina y devuelve el elemento al frente
int desencolar(Cola *c) {
    if (!colaVacia(c)) {
        int valor = c->dato[(c->frente)++];
        printf("Valor %d desencolado.\n", valor);

        // Si la cola se vacía, reiniciamos índices
        if (colaVacia(c)) {
            c->frente = 0;
            c->final = -1;
        }
        return valor;
    } else {
        printf("La cola está vacía.\n");
        return -1; // Valor de error
    }
}

// Muestra el contenido de la cola
void mostrar(Cola *c) {
    if (colaVacia(c)) {
        printf("La cola está vacía.\n");
    } else {
        printf("Contenido de la cola: ");
        int i;
        for (i = c->frente; i <= c->final; i++) {
            printf("%d ", c->dato[i]);
        }
        printf("\n");
    }
}

// Programa principal de prueba
int main() {
    Cola c;
    inicializar(&c);

    encolar(&c, 10);
    encolar(&c, 20);
    encolar(&c, 30);
    mostrar(&c);

    desencolar(&c);
    mostrar(&c);

    desencolar(&c);
    desencolar(&c);
    desencolar(&c); // Intento extra para mostrar que está vacía

    return 0;
}

