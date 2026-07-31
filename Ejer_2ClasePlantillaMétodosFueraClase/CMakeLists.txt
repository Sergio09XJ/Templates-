cmake_minimum_required(VERSION 3.29) #Versión minima del Cmake para procesar el proyecto. 

project(Ejer_2ClasesPlantillas_CMake
        VERSION 1.0
        LANGUAGES CXX  
) #Define el proyecto, la versión de este y el lenguaje que se usara(C++)

add_executable(ejecutableClasesPlantillas
               src/Main.cpp             
              )#Crea el ejecutable con los archivos fuente(Es case sensitive)

target_include_directories(ejecutableClasesPlantillas
                           PUBLIC
                            ./include
                          )  #Indica donde buscar los headers, Publica también se propaga 
                             # a dependientes

set(CMAKE_CXX_STANDARD 20)#El estándar de C++(versión)

target_compile_options(ejecutableClasesPlantillas
                       PUBLIC 
                       -Wall -Wextra
                      ) #Opciones del compilador, aquí activa los warnings. 