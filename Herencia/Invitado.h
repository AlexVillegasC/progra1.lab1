#pragma once
#include "Usuario.h"

namespace Herencia
{
// Herencia: Invitado ES UN Usuario.
// Ve contenido limitado y solo entra si la cuenta esta activa.
class Invitado : public Usuario
{
public:
    Invitado(std::string nombre,
             std::string apellidos,
             std::string fechaNacimiento,
             std::string direccion,
             std::string correo);

    std::string getTipo() const override;
    bool puedeAcceder() const override;
    void acceder() const override;
};
}
