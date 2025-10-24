#ifndef BICI_H
#define BICI_H

#include "vehiculo.h"
#include <string>  // 👈 buena práctica: incluir <string> si usas std::string

/**
 * @brief Clase derivada que representa una bicicleta.
 * 
 * Hereda de Vehiculo e incluye características específicas como
 * el número de marchas, el tipo de bicicleta y si tiene frenos de disco.
 */
class Bicicleta : public Vehiculo {
private:
    int marchas;           ///< Número de velocidades
    std::string tipo;      ///< Tipo de bicicleta (montaña, ruta, eléctrica, etc.)
    bool frenosDisco;      ///< true si tiene frenos de disco, false si no

public:
    /**
     * @brief Constructor de Bicicleta.
     * @param ma Marca de la bicicleta.
     * @param mo Modelo de la bicicleta.
     * @param pl Placa o código identificador.
     * @param mar Número de marchas.
     * @param tip Tipo de bicicleta (montaña, ruta, etc.).
     * @param frenos true si tiene frenos de disco.
     */
    Bicicleta(std::string ma, std::string mo, std::string pl,
              int mar, std::string tip, bool frenos);

    /**
     * @brief Muestra la información completa de la bicicleta.
     */
    void mostrarInformacionBc() const;

    // ===== Getters =====
    int getMarchas() const;
    std::string getTipo() const;
    bool tieneFrenos() const;
};

#endif // BICI_H