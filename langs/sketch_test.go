package main

import (
	"testing"
)

// greeting retorna un mensaje de saludo para Sketch.
//
// Esta funcion devuelve un saludo estatico que puede ser utilizado
// para mostrar un mensaje de bienvenida en aplicaciones Sketch.
//
// Returns:
// - string: El mensaje "Hello, Sketch!"
//
// Examples:
// greeting() returns "Hello, Sketch!"
func greeting() string {
	return "Hello, Sketch!"
}

func TestGreeting(t *testing.T) {
	if greeting() != "Hello, Sketch!" {
		t.Errorf("Expected 'Hello, Sketch!', got '%s'", greeting())
	}
}
