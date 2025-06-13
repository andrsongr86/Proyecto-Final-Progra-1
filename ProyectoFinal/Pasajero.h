#pragma once
#ifndef PASAJERO_H
#define PASAJERO_H

#include "ConexionBD.h"
#include <iostream>

using namespace std;
using namespace sql;

class Pasajero {
public:
    void crearPasajero(string nombre) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement("INSERT INTO pasajeros (nombre_completo) VALUES (?)");
        stmt->setString(1, nombre);
        stmt->execute();
        delete stmt;
        cout << "Pasajero creado.\n";
    }

    void leerPasajeros() {
        ConexionBD conexion;
        Statement* stmt = conexion.getConexion()->createStatement();
        ResultSet* res = stmt->executeQuery("SELECT * FROM pasajeros");
        while (res->next()) {
            cout << "ID: " << res->getInt("id_pasajero") << ", Nombre: " << res->getString("nombre_completo") << endl;
        }
        delete res;
        delete stmt;
    }

    void actualizarPasajero(int id, string nuevoNombre) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement("UPDATE pasajeros SET nombre_completo = ? WHERE id_pasajero = ?");
        stmt->setString(1, nuevoNombre);
        stmt->setInt(2, id);
        stmt->execute();
        delete stmt;
        cout << "Pasajero actualizado.\n";
    }

    void eliminarPasajero(int id) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement("DELETE FROM pasajeros WHERE id_pasajero = ?");
        stmt->setInt(1, id);
        stmt->execute();
        delete stmt;
        cout << "Pasajero eliminado.\n";
    }
};

#endif