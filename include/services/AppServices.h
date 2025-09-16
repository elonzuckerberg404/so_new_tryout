//
// Created by geopa on 12-09-2025.
//

#ifndef UNTITLED_APPSERVICES_H
#define UNTITLED_APPSERVICES_H
#include "menuService.h"
#include "UserServices.h"


class AppServices {
private:
    menuService menu;
    UserServices user;

    public:
    /*
     *Metodo para ejecutar el menu inicial
    */
    void ejecutar();


    /*
         *Metodo para mostrar la patente de los ofertados
        */
    void MostrarTodo();


    /*
         *Metodo para buscar un usuario dado el id
        */
    void BuscarUsuario();


    void PublicarVehiculo();


    void VisualizarOfertas();


    void EliminarUsuario();


    void GenerarReportes();


    void Salir();



};


#endif //UNTITLED_APPSERVICES_H