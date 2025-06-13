#pragma once
#ifndef BOLETO_H
#define BOLETO_H

#include "ConexionBD.h"
#include <iostream>

using namespace std;
using namespace sql;

class Boleto {
public:
    void crearBoleto(int id_pasajero, int id_vuelo, string asiento, string boarding_time, string reserva_codigo, string ticket_numero) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement(
            "INSERT INTO boletos (id_pasajero, id_vuelo, asiento, boarding_time, reserva_codigo, ticket_numero) VALUES (?, ?, ?, ?, ?, ?)"
        );
        stmt->setInt(1, id_pasajero);
        stmt->setInt(2, id_vuelo);
        stmt->setString(3, asiento);
        stmt->setString(4, boarding_time);
        stmt->setString(5, reserva_codigo);
        stmt->setString(6, ticket_numero);
        stmt->execute();
        delete stmt;
        cout << "Boleto creado.\n";
    }

    void leerBoletos() {
        ConexionBD conexion;
        Statement* stmt = conexion.getConexion()->createStatement();
        ResultSet* res = stmt->executeQuery("SELECT * FROM boletos");
        while (res->next()) {
            cout << "ID: " << res->getInt("id_boleto") << ", Asiento: " << res->getString("asiento") << endl;
        }
        delete res;
        delete stmt;
    }

    void actualizarAsiento(int id, string nuevoAsiento) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement("UPDATE boletos SET asiento = ? WHERE id_boleto = ?");
        stmt->setString(1, nuevoAsiento);
        stmt->setInt(2, id);
        stmt->execute();
        delete stmt;
        cout << "Boleto actualizado.\n";
    }

    void eliminarBoleto(int id) {
        ConexionBD conexion;
        PreparedStatement* stmt = conexion.getConexion()->prepareStatement("DELETE FROM boletos WHERE id_boleto = ?");
        stmt->setInt(1, id);
        stmt->execute();
        delete stmt;
        cout << "Boleto eliminado.\n";
    }
};

#endif