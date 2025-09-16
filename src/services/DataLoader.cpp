//
// Created by geopa on 15-09-2025.
//

#include "../../include/services/DataLoader.h"

#include <fstream>
#include <sstream>
#include <iostream>
#include <algorithm>

#include "../../include/services/NodoVehiculo.h"


//Carga usuarios de forma dinamica ordenado por id

std::vector<User> DataLoader::cargarUsuarios(const std::string &filename) {
    std::ifstream file(filename);
    std::string line;
    std::vector<User> users;

    if (!file.is_open()) {
        std::cerr << "Error al abrir " << filename << std::endl;
        return {};
    }

    // Saltar la cabecera
    std::string header;
    std::getline(file, header);

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string idStr, nombre, correo, reputacionStr, clave;

        std::getline(ss, idStr, ',');
        std::getline(ss, nombre, ',');
        std::getline(ss, correo, ',');
        std::getline(ss, reputacionStr, ',');
        std::getline(ss, clave, ',');

        // Validar que no estén vacíos antes de convertir
        if (!idStr.empty() && !reputacionStr.empty()) {
            users.emplace_back(std::stoi(idStr), nombre, correo,
                               std::stoi(reputacionStr), clave);
        }
    }

    std::sort(users.begin(), users.end(),
              [](const User& a, const User& b) { return a.getId() < b.getId(); });
    return users;
}
//cargar los vehiculos en lista enlazada

NodoVehiculo* DataLoader::cargarVehiculos(const std::string& filename) {
    std::ifstream file(filename);
    std::string line;
    NodoVehiculo* head = nullptr;
    NodoVehiculo* tail = nullptr;

    if (!file.is_open()) {
        std::cerr << "Error al abrir " << filename << std::endl;
        return nullptr;
    }

    // Saltar la cabecera
    std::string header;
    std::getline(file, header);

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string patente, idStr, modelo, montoStr, papelesStr, fallaStr, mensaje;

        std::getline(ss, patente, ',');
        std::getline(ss, idStr, ',');
        std::getline(ss, modelo, ',');
        std::getline(ss, montoStr, ',');
        std::getline(ss, papelesStr, ',');
        std::getline(ss, fallaStr, ',');
        std::getline(ss, mensaje, ',');

        if (idStr.empty() || montoStr.empty()) {
            continue; // ignorar filas inválidas
        }

        Vehiculo v(patente, std::stoi(idStr), modelo, std::stoi(montoStr),
                   papelesStr == "1", fallaStr == "1", mensaje);

        NodoVehiculo* nuevo = new NodoVehiculo(v);

        if (!head) {
            head = nuevo;
            tail = nuevo;
        } else {
            tail->siguiente = nuevo;
            tail = nuevo;
        }
    }

    if (tail) tail->siguiente = head; // circular

    return head;
}



