#include "AsociacionPersona.h"
#include <iostream>

namespace Asociacion
{
Persona::Persona(std::string nombre, int edad, std::string correo)
{
    this->nombre = nombre;
    this->edad = edad;
    this->correo = correo;
    this->totalCursos = 0;

    for (int i = 0; i < 5; ++i)
    {
        cursos[i] = nullptr;
    }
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

int Persona::getTotalCursos() const
{
    return totalCursos;
}

const Curso* Persona::getCurso(int indice) const
{
    if (indice < 0 || indice >= totalCursos)
    {
        return nullptr;
    }

    return cursos[indice];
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

bool Persona::matricular(Curso* curso)
{
    if (curso == nullptr || totalCursos >= 5)
    {
        return false;
    }

    for (int i = 0; i < totalCursos; ++i)
    {
        if (cursos[i] == curso || cursos[i]->getCodigo() == curso->getCodigo())
        {
            return false;
        }
    }

    cursos[totalCursos] = curso;
    totalCursos++;
    return true;
}

bool Persona::desmatricular(const std::string& codigo)
{
    int encontrado = -1;

    for (int i = 0; i < totalCursos; ++i)
    {
        if (cursos[i]->getCodigo() == codigo)
        {
            encontrado = i;
            break;
        }
    }

    if (encontrado == -1)
    {
        return false;
    }

    for (int i = encontrado; i < totalCursos - 1; ++i)
    {
        cursos[i] = cursos[i + 1];
    }

    cursos[totalCursos - 1] = nullptr;
    totalCursos--;
    return true;
}

void Persona::mostrar() const
{
    std::cout << nombre << " (" << edad << " anios) - " << correo << '\n';

    if (totalCursos == 0)
    {
        std::cout << "  Sin cursos matriculados.\n";
        return;
    }

    for (int i = 0; i < totalCursos; ++i)
    {
        cursos[i]->mostrar();
    }
}
}
