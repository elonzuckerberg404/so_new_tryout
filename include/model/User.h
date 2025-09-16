//
// Created by geopa on 12-09-2025.
//

#ifndef UNTITLED_USUARIO_H
#define UNTITLED_USUARIO_H
#include <String>
using namespace std;

class User {

    string nombre;
    string correo;
    int reputacion;
    string clave;
    int id;
    public:
    User(int id, const std::string& nombre, const std::string& correo,
            int reputacion, const std::string& clave);


    string getNombre() const;
    string getCorreo() const;
    int getId() const;
    string getClave() const;
    int getReputacion() const;

    void mostrar() const;








};


#endif //UNTITLED_USUARIO_H