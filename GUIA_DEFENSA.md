# Guía para la defensa (para estudiar)

## Union Find
- **¿Qué hace?** Mantiene grupos. `buscar` devuelve el jefe; `unir` junta dos grupos.
- **Compresión de caminos:** al buscar, cada nodo visitado pasa a apuntar directo al jefe.
- **Unión por rango:** el árbol más bajo cuelga del más alto, para que no crezca.
- **Complejidad:** casi constante amortizada, O(α(n)).
- **Ojo:** el dibujo muestra las amistades; el arreglo `rep` guarda el árbol, que puede ser distinto.

## Búsqueda binaria en la respuesta
- **¿Qué se busca?** No un elemento, sino la respuesta: el límite de páginas por día.
- **¿Por qué funciona?** Si con X páginas alcanza, con más de X también. Es monótona.
- **Límites:** izq = capítulo más largo; der = suma de todas las páginas.
- **Complejidad:** `factibilidad` (en la web, `repartir`) recorre N capítulos: O(N). Cada vuelta descarta la mitad del rango: unas log S vueltas. Total O(N log S). **Esta es la mejor para explicar.**

## Área del terreno
- **Producto cruz:** ax·by − ay·bx. Su signo indica el sentido de giro.
- **¿Por qué dividir entre 2?** Cada producto cruz es el área de un paralelogramo: el doble del triángulo formado con el origen.
- **¿Por qué valor absoluto?** En sentido horario la suma sale negativa.
- **¿Y si los lados se cruzan?** La fórmula daría un valor engañoso; por eso las esquinas van en orden. La página web lo comprueba; `cpp/terreno.cpp` no.

## Preguntas probables
1. ¿Qué pasa si hay menos capítulos que días? Se usan menos días; la respuesta es el capítulo más largo.
2. ¿Union Find permite borrar una amistad? No en esta versión.
3. ¿El área sirve para terrenos cóncavos? Sí, si los lados no se cruzan.
4. ¿Por qué no usar DFS para los grupos? Habría que recorrer el grafo de nuevo tras cambios; Union Find actualiza al momento.
