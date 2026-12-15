# Algoritmos en acción

Proyecto final de **Algorítmica II** (UPB): tres situaciones prácticas resueltas con algoritmos vistos en clase, con interfaz web, animaciones paso a paso y programas en C++.

**Integrantes:** Oscar Lopez Vargas y Leandro Ayaviri

**link github:** https://github.com/oscar10117/examen-algoritmica2

**Demo en línea:** file:///C:/Users/OSCAR/AppData/Local/Temp/3c9f4d68-3c97-4236-8de9-aa1b97f0986c_proyecto_final_algoritmica_2%20(1)%20(1).zip.86c/proyecto-final-algoritmica-2/index.html

## Los tres casos

| Caso | Pregunta que responde | Técnica | Complejidad |
|---|---|---|---|
| Red social | ¿Dos personas están conectadas? ¿Cuántos grupos hay? | Union Find | O(α(n)) amortizado por operación |
| Plan de lectura | ¿Cuál es el mínimo de páginas por día para terminar a tiempo? | Búsqueda binaria en la respuesta | O(N log S) |
| Medición de terrenos | ¿Cuánto mide un lote irregular? | Geometría computacional (producto cruz) | O(n) |

N: capítulos · S: total de páginas · n: personas o esquinas, según el caso.

### 1. Red social
Cada persona empieza en su propio grupo. Al registrar una amistad se unen los dos grupos. Dos personas están conectadas si tienen el mismo representante (jefe). Usa compresión de caminos y unión por rango.

### 2. Plan de lectura
Los capítulos se leen completos y en orden. Se busca el límite de páginas por día entre el capítulo más largo y la suma de todos: si con un límite alcanzan los días, se prueba uno menor; si no, uno mayor.

### 3. Medición de terrenos
Se suma el producto cruz de cada par de esquinas consecutivas y se divide el valor absoluto entre 2 (fórmula del área de Gauss). Las esquinas van en orden y los lados no deben cruzarse.

## Interfaz web
Abrir `index.html` en el navegador (doble clic). No requiere instalar nada: es un solo archivo.

- Tres pestañas, una por caso, con ejemplos para cargar y datos propios.
- Animación paso a paso (anterior, siguiente, reproducir, barra y velocidad).
- Junto a la animación se muestra el código C++ con la línea que se está ejecutando resaltada, y se puede copiar o descargar.
- Atajos: `←` `→` paso, `Espacio` reproducir, `1` `2` `3` pestañas.

La animación se ejecuta en JavaScript con la misma lógica que los programas en C++.

## Programas en C++
Se necesita un compilador como `g++`.

```bash
g++ cpp/red_social.cpp -o red_social
g++ cpp/plan_lectura.cpp -o plan_lectura
g++ cpp/terreno.cpp -o terreno
```

| Programa | Entrada de ejemplo | Resultado |
|---|---|---|
| `red_social` | `1 0 1` `1 1 2` `2 0 2` `0` | 4 grupos, 3 grupos, SI están conectados |
| `plan_lectura` | `6 3` `20 35 15 40 25 30` | 55 |
| `terreno` | `4` `0 0` `4 0` `4 3` `0 3` | 12 |

## Pruebas
La carpeta `pruebas/` tiene casos con su entrada (`.in`) y salida esperada (`.out`). Para correrlos todos:

```bash
bash pruebas/probar.sh
```

## Estructura
```
index.html        Página con la interfaz, las animaciones y la lógica en JavaScript
cpp/              Los tres programas en C++
pruebas/          Casos de prueba y script para correrlos
GUIA_DEFENSA.md   Notas de estudio para la exposición
```

## Alcance
- `red_social.cpp` trabaja con 5 personas (0 a 4); la página admite hasta 14.
- La página comprueba que los lados del terreno no se crucen; `terreno.cpp` supone que los datos son correctos.
