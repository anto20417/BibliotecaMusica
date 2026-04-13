#include "Cancion.h"
#include <iostream>

Cancion::Cancion(std::string titulo, std::string artista, int duracion)
    : titulo(titulo), artista(artista), duracion(duracion) {}

void Cancion::mostrarInfo() const {
    std::cout << "El titulo es : " << this->titulo << ", el artista es " << this->artista  << " y la duracion es: " << this->duracion << " segundos" << std::endl;
}

int Cancion::getDuracion() const {
    return duracion;
}