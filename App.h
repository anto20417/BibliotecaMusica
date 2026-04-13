#ifndef BIBLIOTECAMUSICA_APP_H
#define BIBLIOTECAMUSICA_APP_H
#include <vector>

#include "Cancion.h"


class App {
private:
    std::vector<Cancion> pedirCancion;

public:
    App();

    void mostrarDuracionMin(Cancion cancion) const;


};


#endif //BIBLIOTECAMUSICA_APP_H