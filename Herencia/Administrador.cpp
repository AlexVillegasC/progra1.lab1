#include "Administrador.h"
#include <iostream>

namespace Herencia
{
Administrador::Administrador(std::string nombre,
                             std::string apellidos,
                             std::string fechaNacimiento,
                             std::string direccion,
                             std::string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo)
{
}

std::string Administrador::getTipo() const
{
    return "Administrador";
}

bool Administrador::puedeAcceder() const
{
    return true; // Siempre puede acceder!
}

void Administrador::acceder() const
{
    std::cout << "Administrador entra al panel de control.\n";
}
}
