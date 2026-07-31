#include "Pair.hpp"
#include <iostream>

using namespace std; 

int main(){

    //Creamos la instancia para valores de tipo Int, llamamos métodos para mostrar, cambiar valores y volver a mostrar
    Pair<int> instancia_PairUno(1, 2); 

    cout << "El valor uno es " << instancia_PairUno.getValor_Uno()<< endl; 
    cout << "El valor dos es " << instancia_PairUno.getValor_Dos()<< endl;
    
    instancia_PairUno.setValor_Uno(100); 
    instancia_PairUno.setValor_Dos(200);
    
    cout << "El valor uno después del cambio es " << instancia_PairUno.getValor_Uno()<< endl; 
    cout << "El valor dos después del cambio  es " << instancia_PairUno.getValor_Dos()<< endl;

    cout << "--------------------------------------------- ESPACIADO ---------------------------------- " << endl; 

     //Creamos la instancia para valores de tipo String, llamamos métodos para mostrar, cambiar valores y volver a mostrar
    Pair<string> instancia_PairDos("UNO", "DOS"); 

    cout << "El valor uno es " << instancia_PairDos.getValor_Uno()<< endl; 
    cout << "El valor dos es " << instancia_PairDos.getValor_Dos()<< endl;
    
    instancia_PairDos.setValor_Uno("CIEN"); 
    instancia_PairDos.setValor_Dos("DOSCIENTOS");
    
    cout << "El valor uno después del cambio es " << instancia_PairDos.getValor_Uno()<< endl; 
    cout << "El valor dos después del cambio  es " << instancia_PairDos.getValor_Dos()<< endl;



}