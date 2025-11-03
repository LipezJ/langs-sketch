#include <iostream>
#include <cassert>
#include <string>

/**
 * @brief Retorna un mensaje de saludo para Sketch.
 *
 * Esta funcion devuelve un saludo estatico que puede ser utilizado
 * para mostrar un mensaje de bienvenida en aplicaciones Sketch.
 *
 * @return El mensaje "Hello, Sketch!"
 *
 * @b Examples:
 * @code
 * greeting() // Returns "Hello, Sketch!"
 * @endcode
 */
std::string greeting() {
    return "Hello, Sketch!";
}

int main() {
    assert(greeting() == "Hello, Sketch!");
    std::cout << "All assertions passed!" << std::endl;
    return 0;
}
