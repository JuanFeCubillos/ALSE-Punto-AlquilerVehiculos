#ifndef AUTO_H
#define AUTO_H
#include "vehiculo.h"
/**
 * @class Auto
 * @brief Clase derivada de Vehiculo que representa un automóvil.
 *
 * Extiende la clase base Vehiculo agregando información específica
 * como la capacidad de pasajeros y el kilometraje.
 */
class Auto : public Vehiculo { 
private:
    int capacidadPasajeros;///< Capacidad máxima de pasajeros del automóvil
    int kilometraje;///< Kilometraje actual del automóvil
public:
    /**
     * @brief Constructor de la clase Auto.
     * 
     * Inicializa un automóvil con los datos básicos del vehículo
     * (marca, modelo y placa) más su capacidad de pasajeros y kilometraje.
     * 
     * @param ma Marca del automóvil.
     * @param mo Modelo del automóvil.
     * @param pl Placa del automóvil.
     * @param cap Capacidad de pasajeros.
     * @param kil Kilometraje actual.
     */
    Auto(std::string ma, std:: string mo, std:: string pl, int cap, int kil);
     /**
     * @brief Muestra la información completa del automóvil.
     * 
     * Incluye marca, modelo, placa, capacidad de pasajeros y kilometraje.
     */
    void mostrarInformacionAu() const;
     /**
     * @brief Obtiene la capacidad máxima de pasajeros.
     * @return Número de pasajeros que puede transportar el automóvil.
     */
    int getCapacidad() const;
     /**
     * @brief Obtiene el kilometraje del automóvil.
     * @return Valor entero correspondiente al kilometraje actual.
     */
    int getKilometro() const;
    

};

#endif // AUTO_H

