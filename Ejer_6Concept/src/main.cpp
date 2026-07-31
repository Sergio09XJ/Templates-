
//Librerias a usar 
#include <iostream>
#include "Box.hpp"

int main(){//Función Main

    
    Box valor('a'); //Definimos una instancia
  
    valor.print();

    std::cout << "El valor usando la función es: " << funcionRestringido(valor) << std::endl; //Corroboramos que funcione la funcion friend. 

    valor.print();

    /*
       Box valor("Hola");
       error: no viable constructor or deduction guide for deduction of template arguments of 'Box'
    8 |     Box valor("Hola"); //Definimos una instancia
      |         ^
       Este error se debe a la restricción que pusimos con concept, no permite valores strings; la deducción funciona, sabe que es string. 
       Pasa por el concept y ahí falla, en tiempo de compilación 
    
    */
}