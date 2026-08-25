#pragma once
#include "Empresa.h"
#include <string>

namespace Agregacion
{
// Agregacion: la Persona puede trabajar en una Empresa, pero la Empresa
// existe por su cuenta. Se usa un puntero. Varias personas pueden apuntar
// a la misma empresa. Si la persona se va o se destruye, la empresa sigue.
class Persona
{
private:
    std::string nombre;
    int edad;
    std::string correo;
    Empresa* empresa;

public:
    Persona(std::string nombre, int edad, std::string correo);

    std::string getNombre() const;
    int getEdad() const;
    std::string getCorreo() const;
    const Empresa* getEmpresa() const;

    void setNombre(std::string nuevoNombre);
    void setEdad(int nuevaEdad);
    void setCorreo(std::string nuevoCorreo);

    void asignarEmpresa(Empresa* nuevaEmpresa);
    void salirDeEmpresa();
    void mostrar() const;
};
}
