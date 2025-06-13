#include <iostream>
#include "Pasajero.h"
#include "Vuelo.h"
#include "Boleto.h"

using namespace std;

int main() {
    Pasajero pasajero;
    Vuelo vuelo;
    Boleto boleto;

    int opcionTabla;

    do {
        cout << "\n--- Menu Principal ---\n";
        cout << "Seleccione una tabla:\n";
        cout << "1. Pasajeros\n";
        cout << "2. Vuelos\n";
        cout << "3. Boletos\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcionTabla;
        cin.ignore();

        switch (opcionTabla) {
        case 1: { // Submenú Pasajeros
            int op;
            do {
                cout << "\n--- CRUD Pasajeros ---\n";
                cout << "1. Crear pasajero\n";
                cout << "2. Ver pasajeros\n";
                cout << "3. Actualizar pasajero\n";
                cout << "4. Eliminar pasajero\n";
                cout << "0. Volver al menu principal\n";
                cout << "Opcion: ";
                cin >> op;
                cin.ignore();

                switch (op) {
                case 1: {
                    string nombre;
                    cout << "Nombre completo: ";
                    getline(cin, nombre);
                    pasajero.crearPasajero(nombre);
                    break;
                }
                case 2:
                    pasajero.leerPasajeros();
                    break;
                case 3: {
                    int id;
                    string nuevoNombre;
                    cout << "ID del pasajero: ";
                    cin >> id;
                    cin.ignore();
                    cout << "Nuevo nombre: ";
                    getline(cin, nuevoNombre);
                    pasajero.actualizarPasajero(id, nuevoNombre);
                    break;
                }
                case 4: {
                    int id;
                    cout << "ID del pasajero a eliminar: ";
                    cin >> id;
                    pasajero.eliminarPasajero(id);
                    break;
                }
                case 0:
                    cout << "Volviendo al menu principal...\n";
                    break;
                default:
                    cout << "Opcion no valida.\n";
                }
            } while (op != 0);
            break;
        }

        case 2: { // Submenú Vuelos
            int op;
            do {
                cout << "\n--- CRUD Vuelos ---\n";
                cout << "1. Crear vuelo\n";
                cout << "2. Ver vuelos\n";
                cout << "3. Actualizar vuelo\n";
                cout << "4. Eliminar vuelo\n";
                cout << "0. Volver al menu principal\n";
                cout << "Opcion: ";
                cin >> op;
                cin.ignore();

                switch (op) {
                case 1: {
                    string origen, destino, fecha, salida, llegada, codigo, operador;
                    cout << "Origen: "; getline(cin, origen);
                    cout << "Destino: "; getline(cin, destino);
                    cout << "Fecha (YYYY-MM-DD): "; getline(cin, fecha);
                    cout << "Hora salida (HH:MM:SS): "; getline(cin, salida);
                    cout << "Hora llegada (HH:MM:SS): "; getline(cin, llegada);
                    cout << "Codigo de vuelo: "; getline(cin, codigo);
                    cout << "Operado por: "; getline(cin, operador);
                    vuelo.crearVuelo(origen, destino, fecha, salida, llegada, codigo, operador);
                    break;
                }
                case 2:
                    vuelo.leerVuelos();
                    break;
                case 3: {
                    int id;
                    string nuevoDestino;
                    cout << "ID del vuelo: ";
                    cin >> id;
                    cin.ignore();
                    cout << "Nuevo destino: ";
                    getline(cin, nuevoDestino);
                    vuelo.actualizarVuelo(id, nuevoDestino);
                    break;
                }
                case 4: {
                    int id;
                    cout << "ID del vuelo a eliminar: ";
                    cin >> id;
                    vuelo.eliminarVuelo(id);
                    break;
                }
                case 0:
                    cout << "Volviendo al menu principal...\n";
                    break;
                default:
                    cout << "Opcion no valida.\n";
                }
            } while (op != 0);
            break;
        }

        case 3: { // Submenú Boletos
            int op;
            do {
                cout << "\n--- CRUD Boletos ---\n";
                cout << "1. Crear boleto\n";
                cout << "2. Ver boletos\n";
                cout << "3. Actualizar asiento\n";
                cout << "4. Eliminar boleto\n";
                cout << "0. Volver al menu principal\n";
                cout << "Opcion: ";
                cin >> op;
                cin.ignore();

                switch (op) {
                case 1: {
                    int id_pasajero, id_vuelo;
                    string asiento, boarding_time, reserva_codigo, ticket_numero;
                    cout << "ID pasajero: "; cin >> id_pasajero;
                    cout << "ID vuelo: "; cin >> id_vuelo;
                    cin.ignore();
                    cout << "Asiento: "; getline(cin, asiento);
                    cout << "Hora de abordaje (HH:MM:SS): "; getline(cin, boarding_time);
                    cout << "Codigo de reserva: "; getline(cin, reserva_codigo);
                    cout << "Numero de ticket: "; getline(cin, ticket_numero);
                    boleto.crearBoleto(id_pasajero, id_vuelo, asiento, boarding_time, reserva_codigo, ticket_numero);
                    break;
                }
                case 2:
                    boleto.leerBoletos();
                    break;
                case 3: {
                    int id;
                    string nuevoAsiento;
                    cout << "ID del boleto: ";
                    cin >> id;
                    cin.ignore();
                    cout << "Nuevo asiento: ";
                    getline(cin, nuevoAsiento);
                    boleto.actualizarAsiento(id, nuevoAsiento);
                    break;
                }
                case 4: {
                    int id;
                    cout << "ID del boleto a eliminar: ";
                    cin >> id;
                    boleto.eliminarBoleto(id);
                    break;
                }
                case 0:
                    cout << "Volviendo al menu principal...\n";
                    break;
                default:
                    cout << "Opcion no valida.\n";
                }
            } while (op != 0);
            break;
        }

        case 0:
            cout << "Saliendo del sistema...\n";
            break;
        default:
            cout << "Opcion no valida. Intente de nuevo.\n";
        }

    } while (opcionTabla != 0);

    return 0;
}

