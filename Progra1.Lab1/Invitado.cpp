#include "Invitado.h"
#include <iostream>

Invitado::Invitado(std::string nombre,
                   std::string apellidos,
                   std::string fechaNacimiento,
                   std::string direccion,
                   std::string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo)
{
}

bool Invitado::puedeAcceder() const
{
    return getActivo();
}

void Invitado::acceder() const
{
    std::cout << "Invitado ve contenido limitado.\n";
}
