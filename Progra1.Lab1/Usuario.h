#pragma once
#pragma once
#include <string>

class Usuario
{
private:
    std::string nombre;
    std::string apellidos;
    std::string fechaNacimiento;
    std::string direccion;
    std::string correo;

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

    virtual void acceder() const;
};