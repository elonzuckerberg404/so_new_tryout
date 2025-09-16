//
// Created by geopa on 12-09-2025.
//

#include "../../include/model/User.h"

#include <iostream>
#include <ostream>


User::User(int id, const std::string &nombre, const std::string &correo, int reputacion, const std::string &clave)

    : id(id), nombre(nombre), correo(correo), reputacion(reputacion), clave(clave) {}


int User::getId() const{return id; }
std::string User::getNombre() const{return nombre;}
std::string User::getCorreo() const{return correo;}
int User::getReputacion() const{return reputacion;}
string User::getClave() const{return clave;}

void User::mostrar() const {
    std::cout << "ID: " << id
             << " Nombre: " << nombre
    << " Correo: " << correo
    << " Reputacion: " << reputacion
    << " Clave: " << clave
    <<std::endl;

}




