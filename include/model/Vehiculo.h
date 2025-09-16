//
// Created by geopa on 15-09-2025.
//

#ifndef UNTITLED_VEHICULO_H
#define UNTITLED_VEHICULO_H
#include <String>
using namespace std;
class Vehiculo {
private:
    string patente;
    int id;
    string modelo;
    int monto;
    bool papelesAlDia;
    bool falla;
    string mensaje;


public:
    Vehiculo(const std::string& patente, int id, const std::string& modelo,
             int monto, bool papelesAlDia, bool falla, const std::string& mensaje);

    string getPatente() const;


    int getId() const;

    string getModelo() const;

    int getMonto() const;

    bool getPapelesAlDia() const;

    bool getFalla() const;

    string getMensaje() const;

    void mostrar() const;





};


#endif //UNTITLED_VEHICULO_H