#include <stdio.h>
#include <assert.h>
#include <string.h>

/**
 * @brief Retorna un mensaje de saludo para Sketch.
 *
 * Esta función devuelve un saludo estático que puede ser utilizado
 * para mostrar un mensaje de bienvenida en aplicaciones Sketch.
 *
 * @return El mensaje "Hello, Sketch!"
 *
 * @b Examples:
 * @code
 * greeting() // Returns "Hello, Sketch!"
 * @endcode
 */
const char* greeting() {
    return "Hello, Sketch!";
}

int main() {
    assert(strcmp(greeting(), "Hello, Sketch!") == 0);
    printf("All assertions passed!\n");
    return 0;
}
