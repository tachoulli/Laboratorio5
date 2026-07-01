# Laboratorio 5
## Estructuras de Datos Dinámicas en C

**Curso:** Sistemas Operativos  
**Estudiante:** Harim Tachoulli  
**GitHub:** https://github.com/tachoulli/Laboratorio5  
**Fecha:** 30 de junio de 2026

---

# Objetivo

Implementar diferentes estructuras de datos dinámicas utilizando el lenguaje C, aplicando memoria dinámica, modularización mediante archivos fuente y encabezado, y control de versiones con Git y GitHub.

---

# Desarrollo

Durante este laboratorio se implementaron las siguientes estructuras de datos:

- Arreglo dinámico
- Lista simplemente enlazada
- Lista doblemente enlazada
- Pila (Stack)

Cada estructura fue desarrollada utilizando memoria dinámica y organizada en módulos independientes dentro de las carpetas `src` e `include`.

Además, se utilizó Git para el control de versiones mediante ramas de desarrollo y GitHub para almacenar el repositorio del proyecto.

---

# Resultados

El programa fue compilado utilizando el Makefile y posteriormente ejecutado para verificar el funcionamiento de cada estructura implementada.

**Figura 1. Ejecución del programa**

![Ejecución del programa](ejecucion.jpeg)

Durante la ejecución se comprobó correctamente la inserción, búsqueda, eliminación e impresión de elementos para cada una de las estructuras implementadas.

---

Posteriormente se verificó el uso correcto de memoria utilizando la herramienta **Valgrind**.

**Figura 2. Verificación de memoria con Valgrind**

![Resultado de Valgrind](valgrind.jpeg)

El resultado obtenido mostró que toda la memoria reservada dinámicamente fue liberada correctamente, sin pérdidas de memoria ni errores de acceso.

---

# Repositorio

El código fuente del laboratorio se encuentra disponible en el siguiente repositorio público de GitHub:

**https://github.com/tachoulli/Laboratorio5**

---

# Conclusiones

- Se implementaron correctamente las estructuras de datos dinámicas solicitadas utilizando memoria dinámica en lenguaje C.

- El uso de Git y GitHub permitió mantener un adecuado control de versiones mediante ramas independientes para cada componente del laboratorio.

- La herramienta Valgrind permitió verificar que toda la memoria fue liberada correctamente, garantizando un programa sin fugas de memoria.
