//
// Created by geopa on 12-09-2025.
//

#include "../../include/services/AppServices.h"

#include <iostream>
#include <ostream>



void AppServices::ejecutar() {
    bool run = true;
    while (run) {
        int op = menu.mostrarmenu();
        switch (op) {
            case 1:

            case 2:

            case 3:

                run = false;

            default:
                std::cout<<"Error al leer la respuesta";
        }

    }

}
