def greeting():
    """Retorna un mensaje de saludo para Sketch.

    Esta funcion devuelve un saludo estatico que puede ser utilizado
    para mostrar un mensaje de bienvenida en aplicaciones Sketch.

    Returns:
        str: El mensaje "Hello, Sketch!"

    Examples:
        >>> greeting()
        'Hello, Sketch!'
    """
    return "Hello, Sketch!"


def check(candidate):
    assert candidate() == "Hello, Sketch!"

    print("All assertions passed!")


if __name__ == '__main__':
    check(greeting)
