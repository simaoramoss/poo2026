/**
 * @file MotorEletrico.h
 * @brief Motor eletrico.
 */
#ifndef MOTORELETRICO_H
#define MOTORELETRICO_H

#include "Motor.h"

/**
 * @class MotorEletrico
 * @brief Motor eletrico: aquece de forma estavel e moderada (10 a 14 graus por hora).
 */
class MotorEletrico : public Motor {
public:
    MotorEletrico(int _id, const std::string &_marca, double _consumo_hora, double _temp_aviso,
                  double _temp_paragem, double _prob_avaria, double _x, double _y);
    virtual ~MotorEletrico();
    virtual std::string Tipo() const { return "ELETRICO"; }

    /** @brief Run proprio: parte comum (Motor::Run) + aquecimento estavel. */
    virtual bool Run(double horas);
};

#endif
