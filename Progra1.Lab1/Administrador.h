#pragma once
#include "Usuario.h"

class Administrador : public Usuario
{
public:
    Administrador(std::string nombre,
                  std::string apellidos,
                  std::string fechaNacimiento,
                  std::string direccion,
                  std::string correo);

    bool puedeAcceder() const override;
    void acceder() const override;
};
