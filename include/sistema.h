#ifndef SISTEMA_H
#define SISTEMA_H
#include "vehiculo.h"
#include "auto.h"
#include "bici.h"
#include <iostream>
#include <vector>
#include <string>

/**
 * @class SistemaAlquiler
 * @brief Administra el inventario y operaciones de alquiler/devolución
 *        de autos y bicicletas en vectores separados.
 */
class SitemaAlquiler{
    protected:
    std::vector<Auto> inventarioAutos; ///< Lista de vehículos registrados
    std::vector<Bicicleta> inventarioBicis;///< Lista de bicicletas registradas
    public:
    /**
     * @brief Registra un auto en el sistema.
     * @param a Objeto Auto a agregar (se copia en el vector).
     */
    void registrarAuto(const Auto& Auto);
     /**
     * @brief Registra una bicicleta en el sistema.
     * @param b Objeto Bicicleta a agregar (se copia en el vector).
     */
    void registrarBici(const Bicicleta& Bicicleta);
     /**
     * @brief Intenta alquilar un auto por su placa.
     * @param placa Placa del auto a alquilar.
     * @return true si se pudo alquilar (quedó no disponible), false en caso contrario.
     */
    bool alquilarAuto(const std::string& placa);
    /**
     * @brief Intenta alquilar una bicicleta por su placa.
     * @param placa Placa de la bicicleta a alquilar.
     * @return true si se pudo alquilar (quedó no disponible), false en caso contrario.
     */
    bool alquilarBici(const std::string& placa);
    /**
     * @brief Devuelve un auto previamente alquilado.
     * @param placa Placa del auto a devolver.
     * @return true si se devolvió (quedó disponible), false en caso contrario.
     */
    bool devolverAuto(const std::string& placa);
    /**
     * @brief Devuelve una bicicleta previamente alquilada.
     * @param placa Placa de la bicicleta a devolver.
     * @return true si se devolvió (quedó disponible), false en caso contrario.
     */
    bool devolverBici(const std::string& placa);

    /**
     * @brief Muestra por consola los vehículos disponibles (autos y bicicletas).
     */
    void mostrarDisponibles() const;

    /**
     * @brief Muestra por consola todo el inventario (autos y bicicletas).
     */
    void mostrarTodo() const;

    


};

#endif // SISTEMA_H