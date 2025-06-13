#pragma once
#ifndef VUELO_H
#define VUELO_H

#include "ConexionBD.h"
#include <iostream>

using namespace std;
using namespace sql;

class Vuelo {
public:
    void crearVuelo(string origen, string destino, string fecha, string hora_salida, string hora_llegada, string codigo, string operado_por) {
        try {
            ConexionBD conexion;
            PreparedStatement* stmt = conexion.getConexion()->prepareStatement(
                "INSERT INTO vuelos (origen, destino, fecha, hora_salida, hora_llegada, vuelo_codigo, operado_por) VALUES (?, ?, ?, ?, ?, ?, ?)"
            );
            stmt->setString(1, origen);
            stmt->setString(2, destino);
            stmt->setString(3, fecha);
            stmt->setString(4, hora_salida);
            stmt->setString(5, hora_llegada);
            stmt->setString(6, codigo);
            stmt->setString(7, operado_por);
            stmt->execute();
            delete stmt;
            cout << "Vuelo creado correctamente.\n";
        }
        catch (sql::SQLException& e) {
            cerr << "Error al crear el vuelo: " << e.what() << endl;
            cerr << "Código de error MySQL: " << e.getErrorCode() << ", Estado SQL: " << e.getSQLState() << endl;
        }
    }

    void leerVuelos() {
        try {
            ConexionBD conexion;
            Statement* stmt = conexion.getConexion()->createStatement();
            ResultSet* res = stmt->executeQuery("SELECT * FROM vuelos");

            while (res->next()) {
                cout << "ID: " << res->getInt("id_vuelo")
                    << ", Origen: " << res->getString("origen")
                    << ", Destino: " << res->getString("destino")
                    << ", Fecha: " << res->getString("fecha")
                    << ", Salida: " << res->getString("hora_salida")
                    << ", Llegada: " << res->getString("hora_llegada")
                    << ", Código: " << res->getString("vuelo_codigo")
                    << ", Operado por: " << res->getString("operado_por")
                    << endl;
            }

            delete res;
            delete stmt;
        }
        catch (sql::SQLException& e) {
            cerr << "Error al leer los vuelos: " << e.what() << endl;
            cerr << "Código de error MySQL: " << e.getErrorCode() << ", Estado SQL: " << e.getSQLState() << endl;
        }
    }

    void actualizarVuelo(int id, string nuevoDestino) {
        try {
            ConexionBD conexion;
            PreparedStatement* stmt = conexion.getConexion()->prepareStatement(
                "UPDATE vuelos SET destino = ? WHERE id_vuelo = ?"
            );
            stmt->setString(1, nuevoDestino);
            stmt->setInt(2, id);
            int filasAfectadas = stmt->executeUpdate();
            delete stmt;

            if (filasAfectadas > 0)
                cout << "Vuelo actualizado correctamente.\n";
            else
                cout << "No se encontró un vuelo con el ID proporcionado.\n";
        }
        catch (sql::SQLException& e) {
            cerr << "Error al actualizar el vuelo: " << e.what() << endl;
            cerr << "Código de error MySQL: " << e.getErrorCode() << ", Estado SQL: " << e.getSQLState() << endl;
        }
    }

    void eliminarVuelo(int id) {
        try {
            ConexionBD conexion;
            PreparedStatement* stmt = conexion.getConexion()->prepareStatement(
                "DELETE FROM vuelos WHERE id_vuelo = ?"
            );
            stmt->setInt(1, id);
            int filasAfectadas = stmt->executeUpdate();
            delete stmt;

            if (filasAfectadas > 0)
                cout << "Vuelo eliminado correctamente.\n";
            else
                cout << "No se encontró un vuelo con el ID proporcionado.\n";
        }
        catch (sql::SQLException& e) {
            cerr << "Error al eliminar el vuelo: " << e.what() << endl;
            cerr << "Código de error MySQL: " << e.getErrorCode() << ", Estado SQL: " << e.getSQLState() << endl;
        }
    }
};

#endif
