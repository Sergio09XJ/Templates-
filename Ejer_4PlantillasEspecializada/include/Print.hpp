
#ifndef PRINT_H
#define PRINT_H 
#include <string>

#include <iostream>

template<typename T>
class Print{
    
    //Atributo
    private: 
     T valor; 

     //Constructo y Métodos
    public: 
     Print(T valor){
        this->valor = valor; 
     }

    void print(){
       std::cout << "Tu valor es " << valor << ". Que es 'generico'." << std::endl;  
    }

};

template<typename T>
class Print<T*>{
    
    //Atributo
    private: 
     T* valor; 

     //Constructo y Métodos
    public: 
     Print(T *valor){
        this->valor = valor; 
     }


    void print(){
       std::cout << "Tu dirección de memoria es " << valor << ", que es 'puntero' y su valor es: " << *valor << std::endl;  
    }

};

template<>
class Print<std::string>{
    
    //Atributo
    private: 
     std::string valor; 

     //Constructro y Métodos
    public: 
     Print(std::string valor){
        this->valor = valor; 
     }

    void print(){
       std::cout << "Tu valor es " << valor << ". Que es'string'." << std::endl;  
    }

};

#endif