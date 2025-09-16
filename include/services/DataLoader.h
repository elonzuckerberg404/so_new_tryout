//
// Created by geopa on 15-09-2025.
//

#ifndef UNTITLED_DATALOUDER_H
#define UNTITLED_DATALOUDER_H
#include "../../include/model/Vehiculo.h"
#include "../../include/model/User.h"
#include "../../include/services/NodoVehiculo.h"
#include <vector>
#include <String>

class DataLoader {
    public:
    static std::vector<User> cargarUsuarios(const std::string& filename);
    static NodoVehiculo* cargarVehiculos(const std::string& filename);
};


#endif //UNTITLED_DATALOUDER_H