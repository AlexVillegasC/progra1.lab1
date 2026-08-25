#pragma once
#include <string>

namespace Herencia
{
class Usuario
{
private:
    std::string nombre;
    std::string apellidos;
    std::string fechaNacimiento;
    std::string direccion;
    std::string correo;
    bool activo;

public:
    Usuario(std::string nombre,
            std::string apellidos,
            std::string fechaNacimiento,
            std::string direccion,
            std::string correo);

    std::string getNombre() const;
    std::string getApellidos() const;
    std::string getFechaNacimiento() const;
    std::string getDireccion() const;
    std::string getCorreo() const;

    void setNombre(std::string nuevoNombre);
    void setApellidos(std::string nuevosApellidos);
    void setFechaNacimiento(std::string nuevaFecha);
    void setDireccion(std::string nuevaDireccion);
    void setCorreo(std::string nuevoCorreo);

    bool getActivo() const;
    void setActivo(bool nuevoEstado);

    virtual std::string getTipo() const;
    virtual bool puedeAcceder() const;
    virtual void acceder() const;
    void mostrar() const;
};
}
