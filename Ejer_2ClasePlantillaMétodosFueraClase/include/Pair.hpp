
#ifndef PAIR_H
#define PAIR_H 

//HEADER DE LA CLASE PAIR DE TIPO TEMPLATE
template<typename T>
class Pair{
    
  //Atributos
    private: 
      T valor_uno; 
      T valor_dos; 

    // Constructor y Definición de métodos
    public: 
      Pair(T valorUno, T valorDos){
        this->valor_uno = valorUno; 
        this->valor_dos = valorDos; 
      };
     

      T getValor_Uno();
      T getValor_Dos();
      void setValor_Uno(T valor);
      void setValor_Dos(T valor);

};

#include<pairImp.tpp> //Incluimos el template implementation file ya que con templates no se usa cpp
                      //Esto porque no se conoce en tiempo de compilación los tipos de la clase 
                      //No se genera el código hasta que alguien instancie la clase con algún tipo en especifico. 

#endif