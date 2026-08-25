#pragma once
#include <string>

namespace Composicion
{
class Direccion
{
private:
    std::string calle;
    std::string ciudad;
    std::string provincia;
    std::string codigoPostal;
    std::string pais;

public:
    Direccion(std::string calle,
              std::string ciudad,
              std::string provincia,
              std::string codigoPostal,
              std::string pais);
    ~Direccion();

    std::string getCalle() const;
    std::string getCiudad() const;
    std::string getProvincia() const;
    std::string getCodigoPostal() const;
    std::string getPais() const;

    void setCalle(std::string nuevaCalle);
    void setCiudad(std::string nuevaCiudad);
    void setProvincia(std::string nuevaProvincia);
    void setCodigoPostal(std::string nuevoCodigo);
    void setPais(std::string nuevoPais);

    void mostrar() const;
};
}
