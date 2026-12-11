/**
 * @file MotorCombustao.h
 * @brief Motor de combustao.
 */
#ifndef MOTORCOMBUSTAO_H
#define MOTORCOMBUSTAO_H

#include "Motor.h"

/**
 * @class MotorCombustao
 * @brief Motor de combustao: aquece depressa e de forma irregular (15 a 35 graus
 *        por hora) e gasta mais combustivel quando esta quente. O arranque tem um
 *        custo extra de combustivel e de temperatura.
 */
class MotorCombustao : public Motor {
public:
    MotorCombustao(int _id, const std::string &_marca, double _consumo_hora, double _temp_aviso,
                   double _temp_paragem, double _prob_avaria, double _x, double _y);
    virtual ~MotorCombustao();
    virtual std::string Tipo() const { return "COMBUSTAO"; }

    /** @brief Arranque com ignicao: gasta combustivel e aquece o bloco. */
    virtual bool Start();
    /** @brief Run proprio: aquecimento irregular e consumo extra quando quente. */
    virtual bool Run(double horas);
};

#endif
