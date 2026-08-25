// Composicion Eltodo desaperece y las partes desaperence
// Agregacion el todo desaparece pero las partes siguen existiendo
// Asociacion no hay todo ni parte, son 2 entidades que colaboran.

#include "Usuario.h"
#include "Administrador.h"
#include "Invitado.h"
#include "Premium.h"

#include "Curso.h"
#include "AsociacionPersona.h"

#include "Empresa.h"
#include "AgregacionPersona.h"

#include "Direccion.h"
#include "ComposicionPersona.h"

#include <cstdlib>
#include <iostream>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

namespace
{
constexpr int TOTAL = 5;

void limpiarPantalla()
{
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}

void pausar()
{
    std::cout << "\nPresione Enter para continuar...";
    std::cin.get();
}

int leerOpcion()
{
    int opcion = -1;
    if (!(std::cin >> opcion))
    {
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        return -1;
    }

    std::cin.ignore(10000, '\n');
    return opcion;
}

int leerIndice(const std::string& etiqueta, int minimo, int maximo)
{
    std::cout << etiqueta;
    int valor = leerOpcion();
    if (valor < minimo || valor > maximo)
    {
        std::cout << "Opcion fuera de rango.\n";
        return -1;
    }

    return valor;
}

void mostrarTitulo(const std::string& titulo)
{
    std::cout << "\n========================================\n";
    std::cout << "  " << titulo << '\n';
    std::cout << "========================================\n";
}

void intentarAcceso(Herencia::Usuario* usuario)
{
    std::cout << usuario->getNombre() << " [" << usuario->getTipo() << "]: ";

    if (usuario->puedeAcceder())
    {
        usuario->acceder();
    }
    else
    {
        std::cout << "acceso denegado. Cuenta inactiva.\n";
    }
}

void menuHerencia()
{
    Herencia::Administrador ana("Ana", "Lopez", "12-03-1998",
                                "Calle 1, San Jose", "ana.lopez@email.com");
    Herencia::Invitado carlos("Carlos", "Perez", "05-07-1995",
                              "Calle 2, Cartago", "carlos.perez@email.com");
    Herencia::Premium luis("Luis", "Mora", "01-01-2000",
                           "Calle 3, Heredia", "luis.mora@email.com");
    Herencia::Invitado gabriela("Gabriela", "Rojas", "20-11-2004",
                                "Calle 4, Alajuela", "gabriela.rojas@email.com");
    Herencia::Premium valeria("Valeria", "Castro", "08-06-2003",
                              "Calle 5, San Pedro", "valeria.castro@email.com");

    Herencia::Usuario* usuarios[TOTAL] = { &ana, &carlos, &luis, &gabriela, &valeria };

    int opcion = -1;
    while (opcion != 0)
    {
        limpiarPantalla();
        mostrarTitulo("Herencia: Usuario y sus tipos");
        std::cout << "Administrador, Invitado y Premium SON UN Usuario.\n";
        std::cout << "Se recorren con Usuario*. Misma llamada, distinto resultado.\n";
        std::cout << "El ciclo pregunta puedeAcceder(), no el nombre de la clase.\n\n";
        std::cout << "1. Listar usuarios\n";
        std::cout << "2. Recorrer con Usuario* y acceder (polimorfismo)\n";
        std::cout << "3. Activar o desactivar una cuenta\n";
        std::cout << "4. Intentar acceder con un usuario\n";
        std::cout << "5. Recorrer con el estado actual de las cuentas\n";
        std::cout << "0. Volver\n";
        std::cout << "Opcion: ";
        opcion = leerOpcion();

        if (opcion == 1)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] ";
                usuarios[i]->mostrar();
                std::cout << '\n';
            }
            pausar();
        }
        else if (opcion == 2)
        {
            mostrarTitulo("Misma llamada. Distinto comportamiento.");
            std::cout << "usuarios[i]->acceder() usa el objeto real, no Usuario.\n\n";
            for (int i = 0; i < TOTAL; ++i)
            {
                intentarAcceso(usuarios[i]);
            }
            pausar();
        }
        else if (opcion == 3)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << usuarios[i]->getNombre()
                          << " (" << usuarios[i]->getTipo() << ") - cuenta "
                          << (usuarios[i]->getActivo() ? "activa" : "inactiva") << '\n';
            }
            const int indice = leerIndice("Usuario (1-5): ", 1, TOTAL);
            if (indice == -1)
            {
                pausar();
                continue;
            }

            Herencia::Usuario* elegido = usuarios[indice - 1];
            elegido->setActivo(!elegido->getActivo());
            std::cout << elegido->getNombre() << " ahora tiene la cuenta "
                      << (elegido->getActivo() ? "activa" : "inactiva") << ".\n";
            std::cout << "Si es Administrador, puedeAcceder() sigue devolviendo true.\n";
            pausar();
        }
        else if (opcion == 4)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << usuarios[i]->getNombre()
                          << " (" << usuarios[i]->getTipo() << ")\n";
            }
            const int indice = leerIndice("Usuario (1-5): ", 1, TOTAL);
            if (indice == -1)
            {
                pausar();
                continue;
            }

            std::cout << '\n';
            intentarAcceso(usuarios[indice - 1]);
            pausar();
        }
        else if (opcion == 5)
        {
            mostrarTitulo("El ciclo no pregunta el tipo");
            std::cout << "Cada cuenta sigue el estado que usted dejo en la opcion 3.\n";
            std::cout << "Al inicio todas estan activas.\n\n";
            std::cout << "Administrador::puedeAcceder() siempre es true.\n";
            std::cout << "Premium e Invitado consultan getActivo().\n\n";

            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << usuarios[i]->getNombre()
                          << " (" << usuarios[i]->getTipo() << ", cuenta "
                          << (usuarios[i]->getActivo() ? "activa" : "inactiva")
                          << "): ";
                if (usuarios[i]->puedeAcceder())
                {
                    usuarios[i]->acceder();
                }
                else
                {
                    std::cout << "acceso denegado. Cuenta inactiva.\n";
                }
            }

            std::cout << "\nSi desactiva a un Administrador, igual entra.\n";
            std::cout << "Si desactiva a un Invitado o Premium, se le niega el acceso.\n";
            pausar();
        }
        else if (opcion != 0)
        {
            std::cout << "Opcion no valida.\n";
            pausar();
        }
    }
}

void menuAsociacion()
{
    Asociacion::Curso cursos[TOTAL] = {
        Asociacion::Curso("PROG-101", "Programacion I", "Ing. Jose Rodriguez", 4,
                          "Lunes y Miercoles 8:00-10:00 AM", "Presencial"),
        Asociacion::Curso("MAT-201", "Matematica Discreta", "Lic. Elena Sanchez", 3,
                          "Martes y Jueves 2:00-3:30 PM", "Hibrida"),
        Asociacion::Curso("BD-301", "Bases de Datos", "M.Sc. Ricardo Perez", 4,
                          "Viernes 9:00 AM-1:00 PM", "Presencial"),
        Asociacion::Curso("ING-150", "Ingles Tecnico", "Prof. Sarah Johnson", 2,
                          "Miercoles y Viernes 7:00-8:00 AM", "Virtual"),
        Asociacion::Curso("EST-250", "Estadistica Aplicada", "Dr. Manuel Arias", 3,
                          "Lunes, Miercoles y Viernes 10:00-11:00 AM", "Presencial")
    };

    Asociacion::Persona personas[TOTAL] = {
        Asociacion::Persona("Alejandra Torres", 22, "alejandra.torres@email.com"),
        Asociacion::Persona("Mauricio Vega", 24, "mauricio.vega@email.com"),
        Asociacion::Persona("Gabriela Rojas", 20, "gabriela.rojas@email.com"),
        Asociacion::Persona("Andres Picado", 23, "andres.picado@email.com"),
        Asociacion::Persona("Valeria Castro", 21, "valeria.castro@email.com")
    };

    for (int i = 0; i < TOTAL; ++i)
    {
        personas[i].matricular(&cursos[i]);
    }

    int opcion = -1;
    while (opcion != 0)
    {
        limpiarPantalla();
        mostrarTitulo("Asociacion: Persona - Curso");
        std::cout << "La persona y el curso se conocen, pero ninguno es dueno\n";
        std::cout << "del otro. Se usa un puntero. Ambos pueden existir solos.\n\n";
        std::cout << "1. Listar personas y cursos matriculados\n";
        std::cout << "2. Listar cursos (existen sin estudiantes)\n";
        std::cout << "3. Matricular una persona en otro curso\n";
        std::cout << "4. Desmatricular una persona de un curso\n";
        std::cout << "5. Demostrar independencia (la persona se destruye)\n";
        std::cout << "0. Volver\n";
        std::cout << "Opcion: ";
        opcion = leerOpcion();

        if (opcion == 1)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] ";
                personas[i].mostrar();
                std::cout << '\n';
            }
            pausar();
        }
        else if (opcion == 2)
        {
            std::cout << "\nCursos creados de forma independiente:\n\n";
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "]";
                cursos[i].mostrar();
            }
            pausar();
        }
        else if (opcion == 3)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << cursos[i].getCodigo()
                          << " - " << cursos[i].getNombre() << '\n';
            }
            const int curso = leerIndice("Curso (1-5): ", 1, TOTAL);
            if (curso == -1)
            {
                pausar();
                continue;
            }

            if (personas[persona - 1].matricular(&cursos[curso - 1]))
            {
                std::cout << "Matricula lista. El curso no se copio: solo se asocio.\n";
            }
            else
            {
                std::cout << "No se pudo matricular (ya estaba o no hay espacio).\n";
            }
            pausar();
        }
        else if (opcion == 4)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            Asociacion::Persona& elegida = personas[persona - 1];
            if (elegida.getTotalCursos() == 0)
            {
                std::cout << "Esa persona no tiene cursos.\n";
                pausar();
                continue;
            }

            for (int i = 0; i < elegida.getTotalCursos(); ++i)
            {
                const Asociacion::Curso* curso = elegida.getCurso(i);
                std::cout << "[" << (i + 1) << "] " << curso->getCodigo()
                          << " - " << curso->getNombre() << '\n';
            }
            const int curso = leerIndice("Curso a quitar: ", 1, elegida.getTotalCursos());
            if (curso == -1)
            {
                pausar();
                continue;
            }

            const std::string codigo = elegida.getCurso(curso - 1)->getCodigo();
            elegida.desmatricular(codigo);
            std::cout << "Se quito la asociacion. El curso sigue existiendo.\n";
            pausar();
        }
        else if (opcion == 5)
        {
            mostrarTitulo("La persona se destruye. El curso no.");
            Asociacion::Curso cursoLibre("LAB-100", "Laboratorio de C++", "Ing. Demo", 1,
                                         "Sabado 9:00-11:00 AM", "Presencial");
            std::cout << "Curso creado solo, sin estudiantes:\n";
            cursoLibre.mostrar();

            {
                Asociacion::Persona temporal("Estudiante Temporal", 18, "temp@email.com");
                temporal.matricular(&cursoLibre);
                std::cout << "\nPersona matriculada:\n";
                temporal.mostrar();
                std::cout << "\nFin del bloque de la persona...\n";
            }

            std::cout << "\nEl curso sigue vivo porque la asociacion no es dueno:\n";
            cursoLibre.mostrar();
            pausar();
        }
        else if (opcion != 0)
        {
            std::cout << "Opcion no valida.\n";
            pausar();
        }
    }
}

void menuAgregacion()
{
    Agregacion::Empresa empresas[TOTAL] = {
        Agregacion::Empresa("TecnoSoft S.A.", "Tecnologia", "San Jose, Costa Rica", 250, 2010),
        Agregacion::Empresa("Banco Nacional de Costa Rica", "Financiero", "San Jose, Costa Rica", 5000, 1914),
        Agregacion::Empresa("Constructora El Roble Ltda.", "Construccion", "Cartago, Costa Rica", 75, 1995),
        Agregacion::Empresa("Hospital San Juan de Dios", "Salud", "San Jose, Costa Rica", 3200, 1845),
        Agregacion::Empresa("Universidad de Costa Rica", "Educacion", "San Pedro, Costa Rica", 8500, 1940)
    };

    Agregacion::Persona personas[TOTAL] = {
        Agregacion::Persona("Luis Hernandez", 33, "luis.hernandez@email.com"),
        Agregacion::Persona("Carmen Mora", 27, "carmen.mora@email.com"),
        Agregacion::Persona("Diego Castillo", 39, "diego.castillo@email.com"),
        Agregacion::Persona("Sofia Mendez", 26, "sofia.mendez@email.com"),
        Agregacion::Persona("Fernando Aguilar", 44, "fernando.aguilar@email.com")
    };

    for (int i = 0; i < TOTAL; ++i)
    {
        personas[i].asignarEmpresa(&empresas[i]);
    }

    int opcion = -1;
    while (opcion != 0)
    {
        limpiarPantalla();
        mostrarTitulo("Agregacion: Persona - Empresa");
        std::cout << "La persona PUEDE trabajar en una empresa, pero la empresa\n";
        std::cout << "existe por su cuenta. Se usa un puntero. Varias personas\n";
        std::cout << "pueden apuntar a la misma empresa.\n\n";
        std::cout << "1. Listar personas y su empresa\n";
        std::cout << "2. Listar empresas (existen sin empleados del ejemplo)\n";
        std::cout << "3. Cambiar a una persona de empresa\n";
        std::cout << "4. Hacer que una persona salga de su empresa\n";
        std::cout << "5. Compartir la misma empresa entre dos personas\n";
        std::cout << "6. Demostrar independencia (la persona se destruye)\n";
        std::cout << "0. Volver\n";
        std::cout << "Opcion: ";
        opcion = leerOpcion();

        if (opcion == 1)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] ";
                personas[i].mostrar();
                std::cout << '\n';
            }
            pausar();
        }
        else if (opcion == 2)
        {
            std::cout << "\nEmpresas creadas de forma independiente:\n\n";
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "]";
                empresas[i].mostrar();
            }
            pausar();
        }
        else if (opcion == 3)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << empresas[i].getNombre() << '\n';
            }
            const int empresa = leerIndice("Empresa (1-5): ", 1, TOTAL);
            if (empresa == -1)
            {
                pausar();
                continue;
            }

            personas[persona - 1].asignarEmpresa(&empresas[empresa - 1]);
            std::cout << "Ahora trabaja ahi. La empresa anterior sigue existiendo.\n";
            pausar();
        }
        else if (opcion == 4)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            personas[persona - 1].salirDeEmpresa();
            std::cout << "La persona ya no tiene empresa. La empresa no se borro.\n";
            pausar();
        }
        else if (opcion == 5)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona que se une (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << empresas[i].getNombre() << '\n';
            }
            const int empresa = leerIndice("Empresa compartida (1-5): ", 1, TOTAL);
            if (empresa == -1)
            {
                pausar();
                continue;
            }

            personas[persona - 1].asignarEmpresa(&empresas[empresa - 1]);
            std::cout << "\nDos o mas personas pueden apuntar al mismo objeto Empresa.\n";
            std::cout << "Eso es agregacion: el todo usa la parte, pero no la posee.\n\n";
            for (int i = 0; i < TOTAL; ++i)
            {
                if (personas[i].getEmpresa() == &empresas[empresa - 1])
                {
                    std::cout << "- " << personas[i].getNombre() << '\n';
                }
            }
            pausar();
        }
        else if (opcion == 6)
        {
            mostrarTitulo("La persona se destruye. La empresa no.");
            Agregacion::Empresa empresaLibre("Cafe El Valle", "Alimentos",
                                             "Alajuela, Costa Rica", 40, 2008);
            std::cout << "Empresa creada sola:\n";
            empresaLibre.mostrar();

            {
                Agregacion::Persona temporal("Pedro Soto", 41, "pedro.soto@email.com");
                temporal.asignarEmpresa(&empresaLibre);
                std::cout << "\nPersona asignada a esa empresa:\n";
                temporal.mostrar();
                std::cout << "\nFin del bloque de la persona...\n";
            }

            std::cout << "\nLa empresa sigue viva porque la agregacion no la posee:\n";
            empresaLibre.mostrar();
            pausar();
        }
        else if (opcion != 0)
        {
            std::cout << "Opcion no valida.\n";
            pausar();
        }
    }
}

void menuComposicion()
{
    {
    Composicion::Persona personas[TOTAL] = {
        Composicion::Persona("Maria Gonzalez", 28, "maria.gonzalez@email.com",
                             "Avenida Central 123", "San Jose", "San Jose", "10101", "Costa Rica"),
        Composicion::Persona("Carlos Ramirez", 35, "carlos.ramirez@email.com",
                             "Calle 5, Casa 45", "Cartago", "Cartago", "30101", "Costa Rica"),
        Composicion::Persona("Ana Jimenez", 42, "ana.jimenez@email.com",
                             "Boulevard Los Yoses 789", "San Pedro", "San Jose", "11501", "Costa Rica"),
        Composicion::Persona("Roberto Solano", 31, "roberto.solano@email.com",
                             "Urbanizacion La Pradera 156", "Heredia", "Heredia", "40101", "Costa Rica"),
        Composicion::Persona("Patricia Vargas", 29, "patricia.vargas@email.com",
                             "Residencial El Bosque 67", "Alajuela", "Alajuela", "20101", "Costa Rica")
    };

    int opcion = -1;
    while (opcion != 0)
    {
        limpiarPantalla();
        mostrarTitulo("Composicion: Persona - Direccion");
        std::cout << "La direccion es PARTE de la persona. Se guarda por valor,\n";
        std::cout << "no por puntero. Si la persona se destruye, la direccion tambien.\n\n";
        std::cout << "1. Listar personas y su direccion\n";
        std::cout << "2. Cambiar la direccion de una persona\n";
        std::cout << "3. Crear y destruir una persona (la direccion muere con ella)\n";
        std::cout << "0. Volver\n";
        std::cout << "Opcion: ";
        opcion = leerOpcion();

        if (opcion == 1)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] ";
                personas[i].mostrar();
                std::cout << '\n';
            }
            pausar();
        }
        else if (opcion == 2)
        {
            std::cout << '\n';
            for (int i = 0; i < TOTAL; ++i)
            {
                std::cout << "[" << (i + 1) << "] " << personas[i].getNombre() << '\n';
            }
            const int persona = leerIndice("Persona (1-5): ", 1, TOTAL);
            if (persona == -1)
            {
                pausar();
                continue;
            }

            std::cout << "Nueva calle: ";
            std::string calle;
            std::getline(std::cin, calle);
            std::cout << "Nueva ciudad: ";
            std::string ciudad;
            std::getline(std::cin, ciudad);
            std::cout << "Nueva provincia: ";
            std::string provincia;
            std::getline(std::cin, provincia);
            std::cout << "Nuevo codigo postal: ";
            std::string codigoPostal;
            std::getline(std::cin, codigoPostal);
            std::cout << "Nuevo pais: ";
            std::string pais;
            std::getline(std::cin, pais);

            personas[persona - 1].setDireccion(calle, ciudad, provincia, codigoPostal, pais);
            std::cout << "\nLa direccion se actualizo DENTRO de la persona.\n";
            std::cout << "No queda una direccion vieja suelta en el programa.\n\n";
            personas[persona - 1].mostrar();
            pausar();
        }
        else if (opcion == 3)
        {
            mostrarTitulo("La direccion nace y muere con la persona");
            std::cout << "Observe los mensajes de destructor al salir del bloque.\n\n";
            {
                Composicion::Persona temporal(
                    "Lucia Brenes", 30, "lucia.brenes@email.com",
                    "Calle Demo 1", "Heredia", "Heredia", "40101", "Costa Rica");
                std::cout << "Persona creada. Su direccion viaja con ella:\n";
                temporal.mostrar();
                std::cout << "\nSaliendo del bloque...\n";
            }
            std::cout << "\nFuera del bloque no existe ni la persona ni su direccion.\n";
            pausar();
        }
        else if (opcion != 0)
        {
            std::cout << "Opcion no valida.\n";
            pausar();
        }
    }

    std::cout << "\nAl salir se destruyen las 5 personas de ejemplo.\n";
    std::cout << "Cada direccion se destruye con su persona:\n";
    }
    pausar();
}

void mostrarMenuPrincipal()
{
    mostrarTitulo("Lab: relaciones entre clases");
    std::cout << "1. Herencia y polimorfismo (Usuario)\n";
    std::cout << "2. Asociacion (Persona - Curso)\n";
    std::cout << "3. Agregacion (Persona - Empresa)\n";
    std::cout << "4. Composicion (Persona - Direccion)\n";
    std::cout << "0. Salir\n";
    std::cout << "Opcion: ";
}
}

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    int opcion = -1;
    while (opcion != 0)
    {
        limpiarPantalla();
        mostrarMenuPrincipal();
        opcion = leerOpcion();

        if (opcion == 1)
        {
            menuHerencia();
        }
        else if (opcion == 2)
        {
            menuAsociacion();
        }
        else if (opcion == 3)
        {
            menuAgregacion();
        }
        else if (opcion == 4)
        {
            menuComposicion();
        }
        else if (opcion != 0)
        {
            std::cout << "Opcion no valida.\n";
            pausar();
        }
    }

    return 0;
}
