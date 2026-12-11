/**
 * @file MotorInducao.h
 * @brief Motor de inducao.
 */
#ifndef MOTORINDUCAO_H
#define MOTORINDUCAO_H

#include "Motor.h"

/**
 * @class MotorInducao
 * @brief Motor de inducao: aquece pouco (6 a 10 graus por hora) e tem ventilacao
 *        propria, que liga perto da temperatura de aviso. O Restart() tambem usa
 *        ventilacao forcada.
 */
class MotorInducao : public Motor {
public:
    MotorInducao(int _id, const std::string &_marca, double _consumo_hora, double _temp_aviso,
                 double _temp_paragem, double _prob_avaria, double _x, double _y);
    virtual ~MotorInducao();
    virtual std::string Tipo() const { return "INDUCAO"; }

    /** @brief Rearranque com ventilacao forcada: baixa 10 graus. */
    virtual bool Restart();
    /** @brief Run proprio: aquece pouco e ventila perto da temperatura de aviso. */
    virtual bool Run(double horas);
};

#endif
