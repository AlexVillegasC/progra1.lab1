#pragma once
#include "Curso.h"
#include <string>

namespace Asociacion
{
// Asociacion: Persona y Curso se conocen, pero ninguno es dueno del otro.
// Se usa un puntero. Si la persona se destruye, el curso sigue existiendo.
class Persona
{
private:
    std::string nombre;
    int edad;
    std::string correo;
    Curso* cursos[5];
    int totalCursos;

public:
    Persona(std::string nombre, int edad, std::string correo);

    std::string getNombre() const;
    int getEdad() const;
    std::string getCorreo() const;
    int getTotalCursos() const;
    const Curso* getCurso(int indice) const;

    void setNombre(std::string nuevoNombre);
    void setEdad(int nuevaEdad);
    void setCorreo(std::string nuevoCorreo);

    bool matricular(Curso* curso);
    bool desmatricular(const std::string& codigo);
    void mostrar() const;
};
}
