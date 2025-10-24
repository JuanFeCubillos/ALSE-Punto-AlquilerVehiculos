#include <iostream>
#include <string>
#include "sistema.h"

using namespace std;

int main() {
    SitemaAlquiler sistema;
    int opcion = 0;

    do {
        cout << "\n===== SISTEMA DE ALQUILER =====\n";
        cout << "1. Registrar Auto\n";
        cout << "2. Registrar Bicicleta\n";
        cout << "3. Alquilar Auto\n";
        cout << "4. Alquilar Bicicleta\n";
        cout << "5. Devolver Auto\n";
        cout << "6. Devolver Bicicleta\n";
        cout << "7. Mostrar Vehículos Disponibles\n";
        cout << "8. Mostrar Inventario Completo\n";
        cout << "9. Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                string marca, modelo, placa;
                int pasajeros,kilometros;

                cout << "\n=== Registrar Auto ===\n";
                cout << "Marca: ";
                cin >> marca;
                cout << "Modelo: ";
                cin >> modelo;
                cout << "Placa: ";
                cin >> placa;
                cout << "Capacidad de pasajeros: ";
                cin >> pasajeros;
                cout << "Kilometraje";
                cin >> kilometros;

                Auto nuevoAuto(marca, modelo, placa, pasajeros,kilometros);
                sistema.registrarAuto(nuevoAuto);
                cout << "Auto registrado exitosamente.\n";
                break;
            }

            case 2: {
                string marca, modelo, placa, tipo;
                int marchas;
                bool frenos;

                cout << "\n=== Registrar Bicicleta ===\n";
                cout << "Marca: ";
                cin >> marca;
                cout << "Modelo: ";
                cin >> modelo;
                cout << "Placa: ";
                cin >> placa;
                cout << "Marchas: ";
                cin >> marchas;
                cout << "Tipo (montaña, ruta, etc.): ";
                cin >> tipo;
                cout << "¿Tiene frenos de disco? (1 = sí, 0 = no): ";
                cin >> frenos;

                Bicicleta nuevaBici(marca, modelo, placa, marchas, tipo, frenos);
                sistema.registrarBici(nuevaBici);
                cout << "Bicicleta registrada exitosamente.\n";
                break;
            }

            case 3: {
                string placa;
                cout << "\n=== Alquilar Auto ===\n";
                cout << "Ingrese la placa: ";
                cin >> placa;
                sistema.alquilarAuto(placa);
                break;
            }

            case 4: {
                string placa;
                cout << "\n=== Alquilar Bicicleta ===\n";
                cout << "Ingrese la placa: ";
                cin >> placa;
                sistema.alquilarBici(placa);
                break;
            }

            case 5: {
                string placa;
                cout << "\n=== Devolver Auto ===\n";
                cout << "Ingrese la placa: ";
                cin >> placa;
                sistema.devolverAuto(placa);
                break;
            }

            case 6: {
                string placa;
                cout << "\n=== Devolver Bicicleta ===\n";
                cout << "Ingrese la placa: ";
                cin >> placa;
                sistema.devolverBici(placa);
                break;
            }

            case 7: {
                sistema.mostrarDisponibles();
                break;
            }

            case 8: {
                sistema.mostrarTodo();
                break;
            }

            case 9:
                cout << "Saliendo del programa...\n";
                break;

            default:
                cout << "[Error] Opción inválida, intente nuevamente.\n";
                break;
        }

    } while (opcion != 9);

    return 0;
}