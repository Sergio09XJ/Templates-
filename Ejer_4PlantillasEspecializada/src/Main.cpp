
#include <iostream>
#include "Print.hpp"

int main(){
  
    Print<int> valor(5); 
    valor.print(); 

    int valorSeis = 6;
    Print<int*> valorDos(&valorSeis); 
    valorDos.print(); 

    Print<std::string> valorTres("Siete");
    valorTres.print(); 


}