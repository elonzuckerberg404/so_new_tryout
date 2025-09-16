//
// Created by geopa on 12-09-2025.
//

#include "../../include/services/menuService.h"

#include <iostream>
#include <ostream>
#include <String>

using namespace std;

int menuService::mostrarmenu() {
    int opcion;
    cout<<"--[Mi primer auto por un millo]--"<<endl;
    cout<<"1) Iniciar secion"<<endl;
    cout<<"2) Registrarse-"<<endl;
    cout<<"3) Salir"<<endl;
    cin>> opcion;
    return opcion;


}
