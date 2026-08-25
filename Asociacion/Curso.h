#pragma once
#include <string>

namespace Asociacion
{
class Curso
{
private:
    std::string codigo;
    std::string nombre;
    std::string profesor;
    int creditos;
    std::string horario;
    std::string modalidad;

public:
    Curso(std::string codigo,
          std::string nombre,
          std::string profesor,
          int creditos,
          std::string horario,
          std::string modalidad);

    std::string getCodigo() const;
    std::string getNombre() const;
    std::string getProfesor() const;
    int getCreditos() const;
    std::string getHorario() const;
    std::string getModalidad() const;

    void setCodigo(std::string nuevoCodigo);
    void setNombre(std::string nuevoNombre);
    void setProfesor(std::string nuevoProfesor);
    void setCreditos(int nuevosCreditos);
    void setHorario(std::string nuevoHorario);
    void setModalidad(std::string nuevaModalidad);

    void mostrar() const;
};
}
