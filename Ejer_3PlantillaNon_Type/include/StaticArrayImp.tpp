
//Archivo Tpp para implementar los métodos 

//Sobrecarga de [] para modificar el valor el valor de un array y mostralo
template<typename T, int N>
T& StaticArray<T,N>::operator[](const int& indice){ //Usamos & para acceder al valor por referencia 
   return array[indice]; 
}


//Método para acceder al Valor N del template, es constexpr para hacerlo en tiempo de compilación. 
template<typename T, int N>
constexpr int StaticArray<T,N>::size() const{
    return N; 
}