#pragma once
#include "Usuario.h"

namespace Herencia
{
// Herencia: Administrador ES UN Usuario.
// Reutiliza los datos de la base y cambia acceder() y puedeAcceder().
class Administrador : public Usuario
{
public:
    Administrador(std::string nombre,
                  std::string apellidos,
                  std::string fechaNacimiento,
                  std::string direccion,
                  std::string correo);

    std::string getTipo() const override;
    bool puedeAcceder() const override;
    void acceder() const override;
};
}
