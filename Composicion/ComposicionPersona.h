#pragma once
#include "Direccion.h"
#include <string>

namespace Composicion
{
// Composicion: la Direccion es parte de la Persona. Se guarda por valor,
// no por puntero. Si la Persona se destruye, su Direccion tambien.
class Persona
{
private:
    std::string nombre;
    int edad;
    std::string correo;
    Direccion direccion;

public:
    Persona(std::string nombre,
            int edad,
            std::string correo,
            std::string calle,
            std::string ciudad,
            std::string provincia,
            std::string codigoPostal,
            std::string pais);
    ~Persona();

    std::string getNombre() const;
    int getEdad() const;
    std::string getCorreo() const;
    const Direccion& getDireccion() const;

    void setNombre(std::string nuevoNombre);
    void setEdad(int nuevaEdad);
    void setCorreo(std::string nuevoCorreo);
    void setDireccion(std::string calle,
                      std::string ciudad,
                      std::string provincia,
                      std::string codigoPostal,
                      std::string pais);

    void mostrar() const;
};
}
