#include "Administrador.h"
#include <iostream>

Administrador::Administrador(std::string nombre,
    std::string apellidos,
    std::string fechaNacimiento,
    std::string direccion,
    std::string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo)
{}

bool Administrador::puedeAcceder() const
{
    return true;
}

void Administrador::acceder() const
{
    std::cout << "Administrador entra al panel de control.\n";
}