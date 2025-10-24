#include "bici.h"
#include <iostream>

/**
 * @brief Constructor de la clase Bicicleta.
 * 
 * Inicializa la marca, modelo y placa del vehículo base,
 * además de los atributos específicos de la bicicleta:
 * número de marchas, tipo y si tiene frenos de disco.
 * 
 * @param ma Marca de la bicicleta.
 * @param mo Modelo de la bicicleta.
 * @param pl Placa o identificador único.
 * @param mar Número de marchas.
 * @param tip Tipo de bicicleta (montaña, ruta, etc.).
 * @param frenos true si tiene frenos de disco.
 */
Bicicleta::Bicicleta(std::string ma, std::string mo, std::string pl,
                     int mar, std::string tip, bool frenos)
    : Vehiculo(ma, mo, pl),  
      marchas(mar),
      tipo(tip),
      frenosDisco(frenos) {}

/**
 * @brief Indica si la bicicleta cuenta con frenos de disco.
 * @return true si tiene frenos de disco, false en caso contrario.
 */
bool Bicicleta::tieneFrenos() const {
    return frenosDisco;

    
}
/**
 * @brief Devuelve el número de marchas de la bicicleta.
 * @return Número entero de marchas.
 */
int Bicicleta::getMarchas() const{
    return marchas;
}
/**
 * @brief Devuelve el tipo de bicicleta.
 * @return Tipo (cadena de texto) de la bicicleta.
 */


std::string Bicicleta::getTipo() const{
    return tipo;

}
/**
 * @brief Muestra toda la información de la bicicleta.
 * 
 * Incluye los datos generales del vehículo base (marca, modelo, placa)
 * y los específicos de la bicicleta (marchas, tipo y frenos).
 */
void Bicicleta::mostrarInformacionBc() const {
   
    std::cout << "Marca: "  << getMarca()
              << ", Modelo: " << getModelo()
              << ", Placa: "  << getPlaca()
              << ", Marchas: " << getMarchas()
              << ", Tipo: "    << getTipo()
              
              << std::endl;
            if (tieneFrenos()){
                std::cout<<"Cuenta con Frenos"<<std::endl;
            }else{

            std::cout<<"No cuenta con Frenos"<<std::endl;  
            }
            

}