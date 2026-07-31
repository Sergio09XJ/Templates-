
//Incluimos bibliotecas 
#include <type_traits>
#include <concepts>

#ifndef BOX_H 
#define BOX_H

// ---------------------------------------------------------- Template, struct y concept para filtrar valores de la función friend -------------------
template<typename T>
struct esBox: std::false_type {}; //Se define antes porque aun no se crea la clase Box. 


template<typename S> //Se define  antes porque usamos despues este concept. 
concept restriccion = esBox<S>::value; 

// ------------------------------------------------------------ Template y concept para filtrar valores de la clase Box ------------------------------

//Creamos el template para filtrar valores aritmeticos con concept
template <typename T>
concept Aritmetico = std::is_arithmetic<T>::value;  //Filtramos con concept y type_trail. 
 
//Creamos la clase box con restricción de concept(Solo tipos aritmeticos).
template<Aritmetico V>
class Box{
  
  private: 
    V valor; 
  

  public: //Constructor(Hacemos uso de CTAD)
    Box(V valor) {
     this->valor = valor;
    };

   // Definimos la función print
    void print(); 

    
    template<restriccion W>
    friend auto funcionRestringido(W& parametro) ; //Restricción de la función usando requires
  
};

// ---------------------------------------------------------- Template, struct y concept para filtrar valores de la función friend -------------------
template<typename T> //Se define después porque Box se crea antes. 
struct esBox<Box<T>> : std::true_type {}; 


// CTAD Explicito
Box(float) -> Box<double>; 
Box(char) -> Box<long>;

#endif

#include<Box.tpp>//incluimos el archivo .tpp donde implementamos el método y la funión. 