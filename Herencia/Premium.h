#pragma once
#include "Usuario.h"

namespace Herencia
{
// Herencia: Premium ES UN Usuario.
// Ve contenido completo y solo entra si la cuenta esta activa.
class Premium : public Usuario
{
public:
    Premium(std::string nombre,
            std::string apellidos,
            std::string fechaNacimiento,
            std::string direccion,
            std::string correo);

    std::string getTipo() const override;
    bool puedeAcceder() const override;
    void acceder() const override;
};
}
