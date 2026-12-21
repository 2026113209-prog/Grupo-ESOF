#include <stddef.h>

typedef enum {
    CATEGORIA_ESCULTURA = 15,
    CATEGORIA_PINTURA = 10,
    CATEGORIA_OURIVESARIA = 20,
    CATEGORIA_OUTROS = 5
} CategoriaObra;

int calcular_tempo_total_minutos(const CategoriaObra *obras, size_t quantidade) {
    int total_minutos = 0;

    for (size_t i = 0; i < quantidade; i++) {
        total_minutos += (int)obras[i];
    }

    return total_minutos;
}