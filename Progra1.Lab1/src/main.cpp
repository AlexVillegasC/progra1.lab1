#include "../include/Empleado.h"
#include <iostream>

int main()
{
    Empleado empleado1("Ana", "Soporte");
    Empleado empleado2("Carlos", "Desarrollo");

    empleado1.mostrarInformacion();
    empleado2.mostrarInformacion();

    empleado1.setArea("Ciberseguridad");

    std::cout << "\nDespues de actualizar el area:\n";
    empleado1.mostrarInformacion();

    std::cout << "Consulta mediante getter: "
              << empleado1.getNombre() << '\n';

	std::cin.get();
    return 0;
}
