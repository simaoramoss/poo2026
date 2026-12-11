/**
 * @file SensorMisseis.h
 * @brief Classe SensorMisseis (derivada de Sensor).
 */
#ifndef SENSORMISSEIS_H
#define SENSORMISSEIS_H

#include "Sensor.h"

/** @brief Sensor de misseis (0 ou 1): avisa quando o valor e 1 (>= limite). */
class SensorMisseis : public Sensor {
protected:
    virtual void Ler(double hora, double horas);
    virtual double Valor_Normal() const { return 0.0; }
    virtual bool Condicao_Alerta() const { return Get_Valor() >= Get_Limite(); }

public:
    SensorMisseis(int _id, const std::string &_marca, double _valor, double _limite,
                  double _prob_avaria, double _x, double _y);
    virtual ~SensorMisseis();
    virtual std::string Tipo() const { return "MISSEIS"; }
    /** @brief Reacao da fabrica ao alerta deste sensor. */
    virtual void Disparar_Aviso(Fabrica &fab);
};

#endif
