//Definición de la clase StaticArray con template de tipo non-type

#ifndef STATICARRAY_H //Si no esta definido
#define STATICARRAY_H //Definelo 

template<typename T, int N>  // T es el valor del array N es el tamaño del array(non-type)
class StaticArray{ //Definición de la clase
     
    //Atributos
    private: 
      T array[N];  
    
    // Constructor y Métodos  
    public: 

    T& operator[](const int& indice); //Firma para modificar el valor del array con [] y leerlo. 

    constexpr int size() const; //Método para saber el tamaño del array con constexpr. 

};

#endif 

#include<StaticArrayImp.tpp>//Nos permite acceder a la implementación de los métodos y sobrescrituras. 