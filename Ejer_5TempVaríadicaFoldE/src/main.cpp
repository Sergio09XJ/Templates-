
#include<iostream>

#include <type_traits>
#include <string>



template<typename ... Ts>
auto sum_letras(Ts ... args) -> std::enable_if_t<(std::is_same<Ts, char>::value && ...), std::string>{
  return (std::string{1, args} + ...);
}


template<typename ... Ts>
auto sum_letras(Ts ... args) -> std::enable_if_t<(!std::is_same<Ts, char> ::value && ... ), double>{ 

  return (args + ...);
}



int main(){
    std::cout << "La suma de los siguientes números es: " << sum_letras(1.2, 2, 5, 8.2) << std::endl;
    std::cout << "La concatenación es: " << sum_letras('A', 'b', 'C', 'd') << std::endl;
}

