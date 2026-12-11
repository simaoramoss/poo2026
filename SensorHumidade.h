/**
 * @file SensorHumidade.h
 * @brief Classe SensorHumidade (derivada de Sensor).
 */
#ifndef SENSORHUMIDADE_H
#define SENSORHUMIDADE_H

#include "Sensor.h"

/** @brief Sensor de humidade (0..100 %): avisa quando o valor ultrapassa o limite. */
class SensorHumidade : public Sensor {
protected:
    virtual void Ler(double hora, double horas);
    virtual double Valor_Normal() const { return 45.0; }
    virtual bool Condicao_Alerta() const { return Get_Valor() > Get_Limite(); }

public:
    SensorHumidade(int _id, const std::string &_marca, double _valor, double _limite,
                   double _prob_avaria, double _x, double _y);
    virtual ~SensorHumidade();
    virtual std::string Tipo() const { return "HUMIDADE"; }
    /** @brief Reacao da fabrica ao alerta deste sensor. */
    virtual void Disparar_Aviso(Fabrica &fab);
};

#endif
