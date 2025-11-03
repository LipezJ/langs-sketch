/**
 * Retorna un mensaje de saludo para Sketch.
 *
 * Esta funcion devuelve un saludo estatico que puede ser utilizado
 * para mostrar un mensaje de bienvenida en aplicaciones Sketch.
 *
 * @returns {string} El mensaje "Hello, Sketch!"
 *
 * @example
 * greeting() // returns "Hello, Sketch!"
 */
function greeting() {
    return "Hello, Sketch!";
}

function test() {
    console.assert(greeting() === "Hello, Sketch!", "Assertion Failed: check()");
    console.log("All assertions passed!");
}

test();
