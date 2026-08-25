#pragma once
#include <string>

namespace Agregacion
{
class Empresa
{
private:
    std::string nombre;
    std::string sector;
    std::string ubicacion;
    int numeroEmpleados;
    int anioFundacion;

public:
    Empresa(std::string nombre,
            std::string sector,
            std::string ubicacion,
            int numeroEmpleados,
            int anioFundacion);

    std::string getNombre() const;
    std::string getSector() const;
    std::string getUbicacion() const;
    int getNumeroEmpleados() const;
    int getAnioFundacion() const;

    void setNombre(std::string nuevoNombre);
    void setSector(std::string nuevoSector);
    void setUbicacion(std::string nuevaUbicacion);
    void setNumeroEmpleados(int nuevoNumero);
    void setAnioFundacion(int nuevoAnio);

    void mostrar() const;
};
}
