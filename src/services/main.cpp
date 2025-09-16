#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "../../include/services/DataLoader.h"


using namespace std;


int main() {
    auto users = DataLoader::cargarUsuarios("usuarios.csv");
    NodoVehiculo* vehiculos = DataLoader::cargarVehiculos("vehiculos.csv");

    std::cout << "Usuarios cargados (ordenados por ID):\n";
    for (const auto& u : users) {
        u.mostrar();
    }

    std::cout << "\nVehículos en lista circular:\n";
    if (vehiculos) {
        NodoVehiculo* actual = vehiculos;
        do {
            actual->vehiculo.mostrar();
            actual = actual->siguiente;
        } while (actual != vehiculos);
    }

    return 0;













    }









