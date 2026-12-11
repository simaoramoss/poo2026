/**
 * @file MotorEletrico.cpp
 * @brief Implementacao do motor eletrico.
 */
#include "MotorEletrico.h"
#include "Util.h"

using namespace std;

MotorEletrico::MotorEletrico(int _id, const string &_marca, double _consumo_hora, double _temp_aviso,
                             double _temp_paragem, double _prob_avaria, double _x, double _y)
    : Motor(_id, _marca, _consumo_hora, _temp_aviso, _temp_paragem, _prob_avaria, _x, _y)
{
}

MotorEletrico::~MotorEletrico() {}

// Override do RUN: o que distingue o motor eletrico
bool MotorEletrico::Run(double horas)
{
    if (!Motor::Run(horas)) // parte comum: horas, consumo, avarias
        return false;
    // o motor eletrico aquece de forma estavel: 10 a 14 graus por hora
    Aquecer(Util::Aleatorio(10.0, 14.0) * horas);
    return true;
}
