#ifndef VEHICULO_H
#define VEHICULO_H
#include <string>

/**
 * @class Vehiculo
 * @brief Clase base que representa un vehículo genérico.
 *
 * Contiene los atributos y métodos comunes a todos los tipos de vehículos,
 * como la marca, modelo, placa y el estado de disponibilidad.
 */
class Vehiculo{

protected:
    std::string marca;  ///< Marca del vehículo
    std::string modelo;  ///< Modelo del vehículo
    std::string placa;   ///< Placa o identificador del vehículo
    bool disponible;    ///< Indica si el vehículo está disponible para alquilar


    
public:
      /**
     * @brief Constructor del vehículo.
     * 
     * Inicializa un nuevo vehículo con su marca, modelo y placa.
     * Por defecto, el vehículo se considera disponible.
     * 
     * @param ma Marca del vehículo.
     * @param mo Modelo del vehículo.
     * @param pl Placa del vehículo.
     */   
    
    Vehiculo(std::string ma , std::string mo , std::string pl  );
     /**
     * @brief Muestra la información general del vehículo.
     * 
     * Imprime en consola la marca, modelo y placa.
     */

    void mostrarInformacion() const;
    /**
     * @brief Verifica si el vehículo está disponible.
     * @return true si el vehículo está disponible, false si está alquilado.
     */
    bool estaDisponible() const;  
        /**
     * @brief Cambia el estado de disponibilidad del vehículo.
     * 
     * @param valor true si el vehículo pasa a estar disponible, false si se alquila.
     */
     
    void setDisponible(bool valor); 
    /**
     * @brief Obtiene la marca del vehículo.
     * @return Cadena de texto con la marca.
     */
    std:: string getMarca() const;
     /**
     * @brief Obtiene el modelo del vehículo.
     * @return Cadena de texto con el modelo.
     */
    std:: string getModelo() const;
    /**
     * @brief Obtiene la placa del vehículo.
     * @return Cadena de texto con la placa.
     */
    std:: string getPlaca() const;
    
};

#endif //VEHICULO_H