
//tpp = template implementation file

//Implementación de los métodos de Pair.hpp. 
template<typename T>
T Pair<T>::getValor_Uno(){
   return valor_uno; 
}

template<typename T>
T Pair<T>::getValor_Dos(){
   return valor_dos; 
}

template<typename T>
void Pair<T>::setValor_Uno(T valor){
    valor_uno = valor; 
}

template<typename T>
void Pair<T>::setValor_Dos(T valor){
    valor_dos = valor; 
}