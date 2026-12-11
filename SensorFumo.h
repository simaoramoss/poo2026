/**
 * @file SensorFumo.h
 * @brief Classe SensorFumo (derivada de Sensor).
 */
#ifndef SENSORFUMO_H
#define SENSORFUMO_H

#include "Sensor.h"

/** @brief Sensor de fumo (0..100): avisa quando o valor ultrapassa o limite. */
class SensorFumo : public Sensor {
protected:
    virtual void Ler(double hora, double horas);
    virtual double Valor_Normal() const { return 0.0; }
    virtual bool Condicao_Alerta() const { return Get_Valor() > Get_Limite(); }

public:
    SensorFumo(int _id, const std::string &_marca, double _valor, double _limite,
               double _prob_avaria, double _x, double _y);
    virtual ~SensorFumo();
    virtual std::string Tipo() const { return "FUMO"; }
    /** @brief Reacao da fabrica ao alerta deste sensor. */
    virtual void Disparar_Aviso(Fabrica &fab);
};

#endif
