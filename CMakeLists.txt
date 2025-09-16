cmake_minimum_required(VERSION 4.0)
project(untitled)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled src/services/main.cpp
        src/model/User.cpp
        include/model/User.h
        src/services/menuService.cpp
        include/services/menuService.h
        src/services/AppServices.cpp
        include/services/AppServices.h
        src/services/UserServices.cpp
        include/services/UserServices.h
        src/model/vehiculo.cpp
        include/model/vehiculo.h
        src/services/DataLoader.cpp
        include/services/DataLoader.h
        src/services/NodoVehiculo.cpp
        include/services/NodoVehiculo.h
)
