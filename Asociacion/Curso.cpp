#include "Curso.h"
#include <iostream>

namespace Asociacion
{
Curso::Curso(std::string codigo,
             std::string nombre,
             std::string profesor,
             int creditos,
             std::string horario,
             std::string modalidad)
{
    this->codigo = codigo;
    this->nombre = nombre;
    this->profesor = profesor;
    this->creditos = creditos;
    this->horario = horario;
    this->modalidad = modalidad;
}

std::string Curso::getCodigo() const
{
    return codigo;
}

std::string Curso::getNombre() const
{
    return nombre;
}

std::string Curso::getProfesor() const
{
    return profesor;
}

int Curso::getCreditos() const
{
    return creditos;
}

std::string Curso::getHorario() const
{
    return horario;
}

std::string Curso::getModalidad() const
{
    return modalidad;
}

void Curso::setCodigo(std::string nuevoCodigo)
{
    if (!nuevoCodigo.empty())
    {
        codigo = nuevoCodigo;
    }
}

void Curso::setNombre(std::string nuevoNombre)
{
    if (!nuevoNombre.empty())
    {
        nombre = nuevoNombre;
    }
}

void Curso::setProfesor(std::string nuevoProfesor)
{
    if (!nuevoProfesor.empty())
    {
        profesor = nuevoProfesor;
    }
}

void Curso::setCreditos(int nuevosCreditos)
{
    if (nuevosCreditos > 0)
    {
        creditos = nuevosCreditos;
    }
}

void Curso::setHorario(std::string nuevoHorario)
{
    if (!nuevoHorario.empty())
    {
        horario = nuevoHorario;
    }
}

void Curso::setModalidad(std::string nuevaModalidad)
{
    if (!nuevaModalidad.empty())
    {
        modalidad = nuevaModalidad;
    }
}

void Curso::mostrar() const
{
    std::cout << "  Curso " << codigo << ": " << nombre << '\n';
    std::cout << "    Profesor: " << profesor << '\n';
    std::cout << "    Creditos: " << creditos
              << " | Horario: " << horario
              << " | Modalidad: " << modalidad << '\n';
}
}
