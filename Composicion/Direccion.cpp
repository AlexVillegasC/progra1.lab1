#include "Direccion.h"
#include <iostream>

namespace Composicion
{
Direccion::Direccion(std::string calle,
                     std::string ciudad,
                     std::string provincia,
                     std::string codigoPostal,
                     std::string pais)
{
    this->calle = calle;
    this->ciudad = ciudad;
    this->provincia = provincia;
    this->codigoPostal = codigoPostal;
    this->pais = pais;
}

Direccion::~Direccion()
{
    std::cout << "    [Composicion] Se destruye la direccion: " << calle << '\n';
}

std::string Direccion::getCalle() const
{
    return calle;
}

std::string Direccion::getCiudad() const
{
    return ciudad;
}

std::string Direccion::getProvincia() const
{
    return provincia;
}

std::string Direccion::getCodigoPostal() const
{
    return codigoPostal;
}

std::string Direccion::getPais() const
{
    return pais;
}

void Direccion::setCalle(std::string nuevaCalle)
{
    if (!nuevaCalle.empty())
    {
        calle = nuevaCalle;
    }
}

void Direccion::setCiudad(std::string nuevaCiudad)
{
    if (!nuevaCiudad.empty())
    {
        ciudad = nuevaCiudad;
    }
}

void Direccion::setProvincia(std::string nuevaProvincia)
{
    if (!nuevaProvincia.empty())
    {
        provincia = nuevaProvincia;
    }
}

void Direccion::setCodigoPostal(std::string nuevoCodigo)
{
    if (!nuevoCodigo.empty())
    {
        codigoPostal = nuevoCodigo;
    }
}

void Direccion::setPais(std::string nuevoPais)
{
    if (!nuevoPais.empty())
    {
        pais = nuevoPais;
    }
}

void Direccion::mostrar() const
{
    std::cout << "  Direccion: " << calle << '\n';
    std::cout << "    " << ciudad << ", " << provincia
              << " | CP " << codigoPostal
              << " | " << pais << '\n';
}
}
