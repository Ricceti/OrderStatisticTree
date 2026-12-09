# OrderStatisticTree

Trabajo final de Estructuras de Datos (UNSA), Equipo 6: Order Statistic Tree.

Árbol AVL aumentado con el tamaño de cada subárbol (`size`). Permite:

- `insert(t, x)`: inserta `x` en O(log n). Las claves repetidas se ignoran.
- `select(t, k)`: devuelve el nodo con la k-ésima clave más pequeña en O(log n).
- `rank(t, x)`: devuelve la posición de `x` en el orden en O(log n), o 0 si no está.

## Estructura

```
include/ost.hpp       struct Node y declaraciones
src/ost.cpp           implementación del árbol
problems/invcnt.cpp   solución de SPOJ INVCNT
```

## Compilar y ejecutar

Requiere `g++` con C++17.

```
g++ -std=c++17 -O2 -Iinclude src/ost.cpp problems/invcnt.cpp -o invcnt
./invcnt
```

Entrada de ejemplo:

```
2
3
3 1 2
5
2 3 8 6 1
```

Salida esperada:

```
2
5
```

## Problema resuelto

SPOJ INVCNT – Inversion Count (https://www.spoj.com/problems/INVCNT/).
Es el ejercicio 17.1-7 de CLRS: contar inversiones con un Order Statistic Tree en O(n log n).
Después de insertar `a[i]`, los anteriores mayores que él son `(i + 1) - rank(a[i])`.

## Fuentes

- Cormen et al., *Introduction to Algorithms*, 4.ª ed., §17.1 y §17.2.
- Weiss, *Data Structures and Algorithm Analysis in C++*, 4.ª ed., §4.4.
