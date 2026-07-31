
#include <iostream>
#include "StaticArray.hpp"

int main(){
   
    StaticArray<int, 10> ArrayUno; 


    for(int i = 0; i < 10; i++){
       ArrayUno[i] = i+1; 
       
    }

    for(int i = 0; i < 10; i++){
        std::cout << "El valor es: " << ArrayUno[i] << std::endl; 

    }

    
    std::cout << "El tamaño del ArrayUno es: " << ArrayUno.size() << std::endl; 
}