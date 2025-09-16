//
// Created by geopa on 15-09-2025.
//

#include "../../include/model/Vehiculo.h"

#include <iostream>
#include <ostream>


Vehiculo::Vehiculo(const std::string &patente, int id, const std::string &modelo, int monto, bool papelesAlDia, bool falla, const std::string &mensaje)

    : patente(patente), id(id), modelo(modelo), monto(monto), papelesAlDia(papelesAlDia),falla(falla), mensaje(mensaje) {}

std::string Vehiculo::getPatente() const {return patente;}
int Vehiculo::getId() const {return id;}
std::string Vehiculo::getModelo() const {return modelo;}
int Vehiculo::getMonto() const {return monto;}
bool Vehiculo::getPapelesAlDia() const {return papelesAlDia;}
bool Vehiculo::getFalla() const {return falla;}
std::string Vehiculo::getMensaje() const {return mensaje;}

void Vehiculo::mostrar() const {
    std::cout<<"patente:"<<patente
    <<" id:"<<id
    <<" modelo:"<<modelo
    <<" monto:"<<monto
    <<" papelesAlDia:"<<papelesAlDia
    <<" falla:"<<falla
    <<" mensaje:"<<mensaje
    << std::endl;

}






