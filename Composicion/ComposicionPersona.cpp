#include "ComposicionPersona.h"
#include <iostream>

namespace Composicion
{
Persona::Persona(std::string nombre,
                 int edad,
                 std::string correo,
                 std::string calle,
                 std::string ciudad,
                 std::string provincia,
                 std::string codigoPostal,
                 std::string pais)
    : direccion(calle, ciudad, provincia, codigoPostal, pais)
{
    this->nombre = nombre;
    this->edad = edad;
    this->correo = correo;
}

Persona::~Persona()
{
    std::cout << "  [Composicion] Se destruye la persona: " << nombre
              << ". Su direccion se destruye con ella.\n";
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

const Direccion& Persona::getDireccion() const
{
    return direccion;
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

void Persona::setDireccion(std::string calle,
                           std::string ciudad,
                           std::string provincia,
                           std::string codigoPostal,
                           std::string pais)
{
    direccion.setCalle(calle);
    direccion.setCiudad(ciudad);
    direccion.setProvincia(provincia);
    direccion.setCodigoPostal(codigoPostal);
    direccion.setPais(pais);
}

void Persona::mostrar() const
{
    std::cout << nombre << " (" << edad << " anios) - " << correo << '\n';
    direccion.mostrar();
}
}
