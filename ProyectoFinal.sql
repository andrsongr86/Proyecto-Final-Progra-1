CREATE DATABASE aeropuerto;
USE aeropuerto;

-- Tabla de pasajeros
CREATE TABLE pasajeros (
    id_pasajero INT AUTO_INCREMENT PRIMARY KEY,
    nombre_completo VARCHAR(100) NOT NULL
);

-- Tabla de vuelos
CREATE TABLE vuelos (
    id_vuelo INT AUTO_INCREMENT PRIMARY KEY,
    origen VARCHAR(50),
    destino VARCHAR(50),
    fecha DATE,
    hora_salida TIME,
    hora_llegada TIME,
    vuelo_codigo VARCHAR(20),
    operado_por VARCHAR(50)
);

-- Tabla de boletos
CREATE TABLE boletos (
    id_boleto INT AUTO_INCREMENT PRIMARY KEY,
    id_pasajero INT,
    id_vuelo INT,
    asiento VARCHAR(10),
    boarding_time TIME,
    reserva_codigo VARCHAR(20),
    ticket_numero VARCHAR(30),
    FOREIGN KEY (id_pasajero) REFERENCES pasajeros(id_pasajero),
    FOREIGN KEY (id_vuelo) REFERENCES vuelos(id_vuelo)
);
