#include "../Usuario.h"
#include <iostream>

int main()
{
    Usuario usuario1("Ana", "Lopez", "12-03-1998", "Calle 1", "ana@correo.com");
    Usuario usuario2("Carlos", "Perez", "05-07-1995", "Calle 2", "carlos@correo.com");

    std::cout << "Consulta mediante getter: "
              << usuario1.getNombre() << " "
              << usuario1.getApellidos() << '\n';

    std::cout << "Correo actual: " << usuario1.getCorreo() << '\n';

    usuario1.setCorreo("ana.lopez@correo.com");

    std::cout << "\nDespues de actualizar el correo:\n";
    std::cout << usuario1.getCorreo() << '\n';

    std::cout << '\n';
    usuario1.acceder();
    usuario2.acceder();

    std::cin.get();
    return 0;
}
