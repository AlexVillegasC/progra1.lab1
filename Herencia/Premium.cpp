#include "Premium.h"
#include <iostream>

namespace Herencia
{
Premium::Premium(std::string nombre,
                 std::string apellidos,
                 std::string fechaNacimiento,
                 std::string direccion,
                 std::string correo)
    : Usuario(nombre, apellidos, fechaNacimiento, direccion, correo)
{
}

std::string Premium::getTipo() const
{
    return "Premium";
}

bool Premium::puedeAcceder() const
{
    return getActivo();
}

void Premium::acceder() const
{
    std::cout << "Premium ve contenido completo.\n";
}
}
