/// Retorna un mensaje de saludo para Sketch.
///
/// Esta función devuelve un saludo estático que puede ser utilizado
/// para mostrar un mensaje de bienvenida en aplicaciones Sketch.
///
/// # Ejemplos
///
/// ```
/// # use main::greeting;
/// let mensaje = greeting();
/// assert_eq!(mensaje, "Hello, Sketch!");
/// println!("{}", mensaje);
/// ```
///
/// # Returns
///
/// Retorna una referencia estática a un string (`&'static str`) con el mensaje "Hello, Sketch!"
pub fn greeting() -> &'static str {
    "Hello, Sketch!"
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_greeting() {
        assert_eq!(greeting(), "Hello, Sketch!");
    }
}