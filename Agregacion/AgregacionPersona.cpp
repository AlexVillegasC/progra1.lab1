#include "AgregacionPersona.h"
#include <iostream>

namespace Agregacion
{
Persona::Persona(std::string nombre, int edad, std::string correo)
{
    this->nombre = nombre;
    this->edad = edad;
    this->correo = correo;
    this->empresa = nullptr;
}

std::string Persona::getNombre() const
{
    return nombre;
}

int Persona::getEdad() const
{
    return edad;
}

std::string Persona::getCorreo() const
{
    return correo;
}

const Empresa* Persona::getEmpresa() const
{
    return empresa;
}

void Persona::setNombre(std::string nuevoNombre)
{
    if (!nuevoNombre.empty())
    {
        nombre = nuevoNombre;
    }
}

void Persona::setEdad(int nuevaEdad)
{
    if (nuevaEdad > 0)
    {
        edad = nuevaEdad;
    }
}

void Persona::setCorreo(std::string nuevoCorreo)
{
    if (!nuevoCorreo.empty())
    {
        correo = nuevoCorreo;
    }
}

void Persona::asignarEmpresa(Empresa* nuevaEmpresa)
{
    empresa = nuevaEmpresa;
}

void Persona::salirDeEmpresa()
{
    empresa = nullptr;
}

void Persona::mostrar() const
{
    std::cout << nombre << " (" << edad << " anios) - " << correo << '\n';

    if (empresa == nullptr)
    {
        std::cout << "  Sin empresa asignada.\n";
        return;
    }

    empresa->mostrar();
}
}
