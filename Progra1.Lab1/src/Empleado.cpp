#include "../include/Empleado.h"
#include <iostream>

Empleado::Empleado(std::string nombre, std::string area)
{
    this->nombre = nombre;
    this->area = area;
}

std::string Empleado::getNombre() const
{
    return nombre;
}

std::string Empleado::getArea() const
{
    return area;
}

void Empleado::setNombre(std::string nuevoNombre)
{
    if (!nuevoNombre.empty())
    {
        nombre = nuevoNombre;
    }
}

void Empleado::setArea(std::string nuevaArea)
{
    if (!nuevaArea.empty())
    {
        area = nuevaArea;
    }
}

void Empleado::mostrarInformacion() const
{
    std::cout << "Nombre: " << nombre
              << " | Area: " << area << '\n';
}
