#pragma once
#include "Usuario.h"

class Invitado : public Usuario
{
public:
    Invitado(std::string nombre,
             std::string apellidos,
             std::string fechaNacimiento,
             std::string direccion,
             std::string correo);

    bool puedeAcceder() const override;
    void acceder() const override;
};
