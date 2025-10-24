#include "auto.h"       
#include <iostream>
/**
 * @brief Constructor de la clase Auto.
 * 
 * Inicializa un objeto Auto con la marca, modelo, placa,
 * capacidad de pasajeros y kilometraje especificados.
 * 
 * @param ma Marca del automóvil.
 * @param mo Modelo del automóvil.
 * @param pl Placa del automóvil.
 * @param cap Capacidad de pasajeros.
 * @param kil Kilometraje actual.
 */
Auto::Auto(std::string ma, std:: string mo, std:: string pl, int cap, int kil):  Vehiculo(ma, mo, pl), capacidadPasajeros(cap), kilometraje(kil) {}
/**
 * @brief Muestra toda la información del automóvil.
 * 
 * Imprime en consola los datos generales del vehículo
 * junto con los atributos específicos del automóvil.
 */
void Auto::mostrarInformacionAu() const{
    std::cout << "Marca: " << getMarca()
              << ", Modelo: " << getModelo()
              << ", Placa: " << getPlaca()
              << ", Capacidad de pasajeros: " << capacidadPasajeros
              << ", Kilometraje:" << kilometraje
              << std::endl;

}
/**
 * @brief Devuelve la capacidad máxima de pasajeros del automóvil.
 * @return Capacidad de pasajeros.
 */
int Auto::getCapacidad() const{
    return capacidadPasajeros; 

}
/**
 * @brief Devuelve el kilometraje actual del automóvil.
 * @return Kilometraje en kilómetros.
 */
int Auto::getKilometro() const{
    return kilometraje;
}