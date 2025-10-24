#include "sistema.h"
#include "auto.h"
#include "bici.h"
#include<iostream>
#include <string>
#include <vector>

/**
 * @brief Registra un auto en el inventario.
 */
    void SitemaAlquiler::registrarAuto(const Auto& Auto){
        inventarioAutos.push_back(Auto);
    }
    /**
 * @brief Registra una bicicleta en el inventario.
 */
    void SitemaAlquiler::registrarBici(const Bicicleta& Bicicleta){
        inventarioBicis.push_back(Bicicleta);
    }
    /**
 * @brief Intenta alquilar un auto por placa.
 * Marca el auto como no disponible si existe y estaba disponible.
 */
    bool SitemaAlquiler::alquilarAuto(const std::string& placa){
     for (int i = 0; i < inventarioAutos.size(); i++) {
        if (inventarioAutos[i].getPlaca() == placa) {
            if (!inventarioAutos[i].estaDisponible()) {
                std::cout << "[Aviso] El vehículo con placa " << placa << " ya está alquilado.\n";
                return false;
            }
            inventarioAutos[i].setDisponible(false);
            std::cout << "Vehículo con placa " << placa << " alquilado correctamente.\n";
            return true;
        }
    }
    std::cout << "[Error] No se encontró el vehículo con placa " << placa << ".\n";
    return false;

    }

    /**
 * @brief Intenta alquilar una bicicleta por placa.
 * Marca la bicicleta como no disponible si existe y estaba disponible.
 */
    bool SitemaAlquiler::alquilarBici(const std::string& placa){
     for (int i = 0; i < inventarioBicis.size(); i++) {
        if (inventarioBicis[i].getPlaca() == placa) {
            if (!inventarioBicis[i].estaDisponible()) {
                std::cout << "[Aviso] El vehículo con placa " << placa << " ya está alquilado.\n";
                return false;
            }
            inventarioBicis[i].setDisponible(false);
            std::cout << "Vehículo con placa " << placa << " alquilado correctamente.\n";
            return true;
        }
    }
    std::cout << "[Error] No se encontró el vehículo con placa " << placa << ".\n";
    return false;
    }
    /**
 * @brief Devuelve un auto (lo marca como disponible).
 */

    bool SitemaAlquiler::devolverAuto(const std::string& placa){
    for (int i = 0; i < inventarioAutos.size(); i++) {
        if (inventarioAutos[i].getPlaca() == placa) {
            if (inventarioAutos[i].estaDisponible()) {
                std::cout << "[Aviso] El vehículo ya estaba disponible.\n";
                return false;
            }
            inventarioAutos[i].setDisponible(true);
            std::cout << "Vehículo con placa " << placa << " devuelto correctamente.\n";
            return true;
        }
    }
    std::cout << "[Error] No se encontró el vehículo con placa " << placa << ".\n";
    return false;
    }



/**
 * @brief Devuelve una bicicleta (la marca como disponible).
 */
    bool SitemaAlquiler::devolverBici(const std::string& placa){
    for (int i = 0; i < inventarioBicis.size(); i++) {
        if (inventarioBicis[i].getPlaca() == placa) {
            if (inventarioBicis[i].estaDisponible()) {
                std::cout << "[Aviso] El vehículo ya estaba disponible.\n";
                return false;
            }
            inventarioBicis[i].setDisponible(true);
            std::cout << "Vehículo con placa " << placa << " devuelto correctamente.\n";
            return true;
        }
    }
    std::cout << "[Error] No se encontró el vehículo con placa " << placa << ".\n";
    return false;
    }



/**
 * @brief Muestra por consola los vehículos disponibles.
 */
    void SitemaAlquiler::mostrarDisponibles() const{
    std::cout << "=== Vehículos disponibles ===\n";
    std::cout << "=== Autos:===\n";
    for (int i = 0; i < inventarioAutos.size(); i++) {
        if (inventarioAutos[i].estaDisponible()) {
            std::cout << i + 1 << ". ";
            inventarioAutos[i].mostrarInformacionAu();
        }
    }
    std::cout << "=== Bicicletas:===\n";
    for (int i = 0; i < inventarioBicis.size(); i++) {
        if (inventarioBicis[i].estaDisponible()) {
            std::cout << i + 1 << ". ";
            inventarioBicis[i].mostrarInformacionBc();

        }
    }
    }

    

/**
 * @brief Muestra por consola todo el inventario (autos y bicicletas).
 */

    void SitemaAlquiler::mostrarTodo() const{
    std::cout << "=== Inventario completo ===\n";
    std::cout << "=== Autos:===\n";
    for (int i = 0; i < inventarioAutos.size(); i++) {
        std::cout << i + 1 << ". ";
        inventarioAutos[i].mostrarInformacionAu();
    }
    std::cout << "=== Bicicletas:===\n";
    for (int i = 0; i < inventarioBicis.size(); i++) {
        std::cout << i + 1 << ". ";
        inventarioBicis[i].mostrarInformacionBc();

    }
    
    }
    

    