
//Incluimos bibliotecas
#include<iostream>
#include <type_traits>
#include <concepts>

//Implementamos el método print
template<Aritmetico V>//Template del Método. 
void Box<V>::print(){
   std::cout << "Imprimimos el valor que es " << valor << std::endl; 
}



template<restriccion W>
auto funcionRestringido(W& parametro) {
    parametro.valor = parametro.valor * 25;
    return parametro.valor; 
}