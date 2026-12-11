/**
 * @file SensorLuz.h
 * @brief Classe SensorLuz (derivada de Sensor).
 */
#ifndef SENSORLUZ_H
#define SENSORLUZ_H

#include "Sensor.h"

/** @brief Sensor de luminosidade (0..100): avisa quando o valor desce abaixo do limite. */
class SensorLuz : public Sensor {
protected:
    virtual void Ler(double hora, double horas);
    virtual double Valor_Normal() const { return 70.0; }
    virtual bool Condicao_Alerta() const { return Get_Valor() < Get_Limite(); }

public:
    SensorLuz(int _id, const std::string &_marca, double _valor, double _limite,
              double _prob_avaria, double _x, double _y);
    virtual ~SensorLuz();
    virtual std::string Tipo() const { return "LUZ"; }
    /** @brief Reacao da fabrica ao alerta deste sensor. */
    virtual void Disparar_Aviso(Fabrica &fab);
};

#endif
