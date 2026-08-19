#include "../Usuario.h"
#include "../Administrador.h"
#include "../Invitado.h"
#include "../Premium.h"
#include <iostream>

int main()
{
    Administrador admin("Ana", "Lopez", "12-03-1998", "Calle 1", "ana@correo.com");
    Invitado invitado("Carlos", "Perez", "05-07-1995", "Calle 2", "carlos@correo.com");
    Premium premium("Luis", "Mora", "01-01-2000", "Calle 3", "luis@correo.com");

    admin.setActivo(false);
    premium.setActivo(false);

    std::cout << "Consulta mediante getter: "
              << admin.getNombre() << " "
              << admin.getApellidos() << '\n';

    admin.setCorreo("ana.lopez@correo.com");
    std::cout << "Correo actualizado: " << admin.getCorreo() << "\n\n";

    Usuario* usuarios[3] = { &admin, &invitado, &premium };

    for (int i = 0; i < 3; ++i)
    {
        std::cout << usuarios[i]->getNombre() << ": ";

        if (usuarios[i]->puedeAcceder())
        {
            usuarios[i]->acceder();
        }
        else
        {
            std::cout << "acceso denegado. Cuenta inactiva.\n";
        }
    }

    std::cin.get();
    return 0;
}
