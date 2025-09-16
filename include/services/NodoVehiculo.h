//
// Created by geopa on 15-09-2025.
//

#ifndef UNTITLED_NODOVEHICULO_H
#define UNTITLED_NODOVEHICULO_H
#include "../../include/model/Vehiculo.h"

class NodoVehiculo {
    public:
    Vehiculo vehiculo;
    NodoVehiculo* siguiente;

    NodoVehiculo(const Vehiculo& v);

};


#endif //UNTITLED_NODOVEHICULO_H