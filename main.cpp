#include <iostream>
#include "App.h"
#include "Cancion.h"

int main() {
    Cancion c1("Bohemian Rhapsody", "Queen",        354);
    Cancion c2("Blinding Lights",   "The Weeknd",   200);

    std::cout << "Info" << std::endl;
    c1.mostrarInfo();
    c2.mostrarInfo();


    App app;
    std::cout << " Duracion via App" << std::endl;
    app.mostrarDuracionMin(c1);
    app.mostrarDuracionMin(c2);

    return 0;
}