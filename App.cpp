#include "App.h"
#include <iostream>

App::App() {}


void App::mostrarDuracionMin(Cancion cancion) const {
       cancion.mostrarInfo();

       int segundos = cancion.getDuracion();
       int minutos  = segundos / 60;
       int resto    = segundos % 60;

       std::cout << "La duracion es de: " << minutos << " minutos con " << resto << " seg" << std::endl;
}