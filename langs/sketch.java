class Sketch {
    /**
     * Retorna un mensaje de saludo para Sketch.
     * <p>
     * Esta funcion devuelve un saludo estatico que puede ser utilizado
     * para mostrar un mensaje de bienvenida en aplicaciones Sketch.
     *
     * <p><b>Examples:</b>
     * <pre>{@code
     * greeting() // returns "Hello, Sketch!"
     * }</pre>
     *
     * @return El mensaje "Hello, Sketch!"
     */
    public static String greeting() {
        return "Hello, Sketch!";
    }

    public static void main(String[] args) {
        assert greeting().equals("Hello, Sketch!");
        System.out.println("All assertions passed!");
    }
}
