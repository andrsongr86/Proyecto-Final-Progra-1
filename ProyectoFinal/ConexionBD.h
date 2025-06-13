#pragma once
#ifndef CONEXIONBD_H
#define CONEXIONBD_H

#include <jdbc/cppconn/driver.h>
#include <jdbc/cppconn/connection.h>
#include <jdbc/cppconn/statement.h>
#include <jdbc/cppconn/prepared_statement.h>
#include <jdbc/cppconn/resultset.h>
#include <jdbc/mysql_driver.h>
#include <jdbc/mysql_connection.h>

using namespace std;
using namespace sql;
using namespace sql::mysql;

class ConexionBD {
public:
    ConexionBD() {
        driver = get_mysql_driver_instance();
        con = driver->connect("tcp://127.0.0.1:3306", "root", "HonorX7");
        con->setSchema("aeropuerto");
    }

    ~ConexionBD() {
        delete con;
    }

    Connection* getConexion() {
        return con;
    }

private:
    MySQL_Driver* driver;
    Connection* con;
};

#endif