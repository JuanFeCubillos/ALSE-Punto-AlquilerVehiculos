#include "vehiculo.h"
#include <iostream>
#include <string>
/**
 * @brief Constructor de la clase Vehiculo.
 * 
 * Inicializa los atributos del vehículo con los valores dados y lo marca como disponible.
 * 
 * @param ma Marca del vehículo.
 * @param mo Modelo del vehículo.
 * @param pl Placa del vehículo.
 */
Vehiculo::Vehiculo(std::string ma, std::string mo, std::string pl ): marca(ma), modelo(mo), placa(pl), disponible(true){}
/**
 * @brief Muestra la información general del vehículo.
 */

void Vehiculo::mostrarInformacion() const{
    std::cout<< "Marca del Vehiculo: "<< marca << ", Modelo: "<< modelo << ", Placa: " << placa << std::endl ;
    
}
/**
 * @brief Devuelve la marca del vehículo.
 * @return Marca actual del vehículo.
 */

std:: string Vehiculo::getMarca() const{
    return marca;
}
/**
 * @brief Devuelve el modelo del vehículo.
 * @return Modelo actual del vehículo.
 */
std:: string Vehiculo::getModelo() const{
    return modelo;
}
/**
 * @brief Devuelve la placa del vehículo.
 * @return Placa actual del vehículo.
 */
std:: string Vehiculo::getPlaca() const{
    return placa;
}
/**
 * @brief Indica si el vehículo está disponible.
 * @return true si está disponible, false si está alquilado.
 */

bool Vehiculo::estaDisponible() const {
    return disponible;
}
/**
 * @brief Cambia el estado de disponibilidad del vehículo.
 * @param valor true para marcarlo como disponible, false para marcarlo como alquilado.
 */

void Vehiculo::setDisponible(bool valor) {
    disponible = valor;
}
    

