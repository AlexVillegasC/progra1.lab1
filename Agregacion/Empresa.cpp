#include "Empresa.h"
#include <iostream>

namespace Agregacion
{
Empresa::Empresa(std::string nombre,
                 std::string sector,
                 std::string ubicacion,
                 int numeroEmpleados,
                 int anioFundacion)
{
    this->nombre = nombre;
    this->sector = sector;
    this->ubicacion = ubicacion;
    this->numeroEmpleados = numeroEmpleados;
    this->anioFundacion = anioFundacion;
}

std::string Empresa::getNombre() const
{
    return nombre;
}

std::string Empresa::getSector() const
{
    return sector;
}

std::string Empresa::getUbicacion() const
{
    return ubicacion;
}

int Empresa::getNumeroEmpleados() const
{
    return numeroEmpleados;
}

int Empresa::getAnioFundacion() const
{
    return anioFundacion;
}

void Empresa::setNombre(std::string nuevoNombre)
{
    if (!nuevoNombre.empty())
    {
        nombre = nuevoNombre;
    }
}

void Empresa::setSector(std::string nuevoSector)
{
    if (!nuevoSector.empty())
    {
        sector = nuevoSector;
    }
}

void Empresa::setUbicacion(std::string nuevaUbicacion)
{
    if (!nuevaUbicacion.empty())
    {
        ubicacion = nuevaUbicacion;
    }
}

void Empresa::setNumeroEmpleados(int nuevoNumero)
{
    if (nuevoNumero >= 0)
    {
        numeroEmpleados = nuevoNumero;
    }
}

void Empresa::setAnioFundacion(int nuevoAnio)
{
    if (nuevoAnio > 0)
    {
        anioFundacion = nuevoAnio;
    }
}

void Empresa::mostrar() const
{
    std::cout << "  Empresa: " << nombre << '\n';
    std::cout << "    Sector: " << sector
              << " | Ubicacion: " << ubicacion << '\n';
    std::cout << "    Empleados: " << numeroEmpleados
              << " | Fundacion: " << anioFundacion << '\n';
}
}
