#include <iostream> 

using namespace std;  

template<typename T>//Template para la función intercambio(nos permite usar cualquier tipo de dato)
void intercambio(T &uno, T &dos);  //Firma de la función, usamos & para pase por parametro

int main(){

    cout << " --------------- Cambio de valores usando templates --------------- "; 
   
    //Valores int 
    int uno = 1;
    int dos = 2; 

     cout << "\nEl valor de uno es: " << uno << " y el valor de dos es: " << dos << endl;
    intercambio(uno, dos); //Cambio con int.
    cout << "\nEl valor de uno es: " << uno << " y el valor de dos es: " << dos << endl;
    
    //Valores string
    string hola = "Hola";
    string adios = "Adios";

    cout << "\nEl valor de uno es: " << hola << " y el valor de dos es: " << adios << endl;
    intercambio(hola, adios); //Cambio con string.
    cout << "\nEl valor de uno es: " << hola << " y el valor de dos es: " << adios << endl;

    //Valores double 
    double dosPuntoCuatro = 2.4;
    double tresPuntoCuatro = 3.4;

    cout << "\nEl valor de uno es: " << dosPuntoCuatro << " y el valor de dos es: " << tresPuntoCuatro << endl;
    intercambio(dosPuntoCuatro, tresPuntoCuatro); //Cambio con double. 
    cout << "\nEl valor de uno es: " << dosPuntoCuatro << " y el valor de dos es: " << tresPuntoCuatro << endl;

    //Valores char punteros. 
    char aA = 'A';
    char bE = 'B';

    char *aAPuntero = &aA; 
    char *bBPuntero = &bE; 

    // con *variable accedemos al valor y no a la dirección de memoria donde esta. 
    cout << "\nEl valor de uno es: " << *aAPuntero << " y el valor de dos es: " << *bBPuntero << endl;
    intercambio(aAPuntero, bBPuntero); //Cambio con punteros 
    cout << "\nEl valor de uno es: " << *aAPuntero << " y el valor de dos es: " << *bBPuntero << endl;
    

};

template<typename T> //Definición del template
void intercambio(T &uno, T &dos){ //Pasamos los valores por referencia 
    T Aux = dos;  //Auxiliar generico 
    dos = uno;  //Intercambio a dos
    uno = Aux;   //Intercambio a uno con dos. 

}