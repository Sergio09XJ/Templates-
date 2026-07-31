C++ Templates y Metaprogramación

Repositorio de práctica enfocado en el estudio de **templates en C++ moderno**, explorando desde plantillas básicas hasta características avanzadas como especialización, parámetros no tipo, templates variados y conceptos introducidos en C++20.

El objetivo de este repositorio es comprender cómo funcionan los templates en C++, su uso para crear código genérico, reutilizable y seguro mediante programación genérica.

## Tecnologías utilizadas

- C++
- CMake
- C++17 / C++20
- STL de C++

## Estructura del repositorio

```text
Templates
│
├── Ejer_1IntercambioValoresTemplates
│   └── Intercambio de valores usando templates
│       - Funciones genéricas.
│       - Uso de tipos parametrizados.
│
├── Ejer_2ClasePlantillaMétodosFueraClase
│   └── Clases plantilla con implementación separada
│       - Declaración de templates en headers.
│       - Implementación mediante archivos .tpp.
│       - Separación entre interfaz e implementación.
│
├── Ejer_3PlantillaNon_Type
│   └── Templates con parámetros no tipo
│       - Uso de valores constantes como parámetros.
│       - Arrays estáticos genéricos.
│
├── Ejer_4PlantillasEspecializada
│   └── Especialización de templates
│       - Implementaciones específicas para ciertos tipos.
│       - Adaptación del comportamiento según el tipo recibido.
│
├── Ejer_5TempVaríadicaFoldE
│   └── Templates variádicos
│       - Cantidad variable de argumentos.
│       - Uso de Fold Expressions.
│
└── Ejer_6Concept
    └── C++20 Concepts
        - Restricciones sobre tipos.
        - Validación de interfaces en tiempo de compilación.
Conceptos practicados
Templates básicos
Creación de funciones genéricas.
Reutilización de código para diferentes tipos.
Deducción automática de tipos.
Ejemplo de aplicación:
template<typename T>
void intercambiar(T& a, T& b);
Clases plantilla
Se practica la creación de clases genéricas:
Separación entre archivos .hpp y .tpp.
Implementación externa de métodos.
Organización de código para librerías reutilizables.
Estructura utilizada:
include/
├── Clase.hpp
└── Clase.tpp

src/
└── main.cpp
Non-Type Template Parameters
Uso de valores constantes como parámetros de templates:
template<typename T, size_t Size>
class StaticArray;
Permite crear estructuras cuyo tamaño es conocido durante compilación.
Especialización de templates
Implementación de comportamientos diferentes dependiendo del tipo:
Especialización completa.
Personalización de funciones plantilla.
Control del comportamiento en tiempo de compilación.
Templates variádicos y Fold Expressions
Uso de templates capaces de recibir múltiples argumentos:
Parameter packs.
Recursión en templates.
Fold expressions de C++17.
Ejemplo:
template<typename... Args>
void imprimir(Args... args);
C++ Concepts
Uso de conceptos introducidos en C++20 para restringir templates:
Validación de tipos.
Mejor legibilidad.
Errores de compilación más claros.
Ejemplo:
template<typename T>
concept Numeric = requires(T a)
{
    a + a;
};
Organización del código
Los ejercicios siguen una estructura similar a proyectos reales:
Proyecto
│
├── include/
│   ├── Headers (.hpp)
│   └── Implementaciones de templates (.tpp)
│
├── src/
│   └── Código fuente (.cpp)
│
├── build/
│   └── Archivos generados por CMake
│
└── CMakeLists.txt
Compilación
Ejemplo general:
mkdir build
cd build

cmake ..
make
Ejecutar:
./ejecutable
Objetivo del repositorio
Este repositorio forma parte del aprendizaje de C++ moderno y fundamentos avanzados de programación genérica:
Templates.
Programación orientada a objetos.
Diseño de librerías.
Programación basada en tipos.
Características modernas del lenguaje.
Optimización mediante evaluación en tiempo de compilación.
Continuará creciendo con temas avanzados de C++, metaprogramación y diseño de software de alto rendimiento.
```