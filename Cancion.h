#ifndef BIBLIOTECAMUSICA_CANCION_H
#define BIBLIOTECAMUSICA_CANCION_H
#include <string>


class Cancion {
private:
    std::string titulo;
    std::string artista;
    int duracion;

public:
    Cancion(std::string titulo,std::string artista, int duracion);

    void mostrarInfo() const;

    int getDuracion() const;
};


#endif //BIBLIOTECAMUSICA_CANCION_H