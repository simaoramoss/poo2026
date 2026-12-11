/**
 * @file MotorInducao.cpp
 * @brief Implementacao do motor de inducao.
 */
#include "MotorInducao.h"
#include "Util.h"

using namespace std;

MotorInducao::MotorInducao(int _id, const string &_marca, double _consumo_hora, double _temp_aviso,
                           double _temp_paragem, double _prob_avaria, double _x, double _y)
    : Motor(_id, _marca, _consumo_hora, _temp_aviso, _temp_paragem, _prob_avaria, _x, _y)
{
}

MotorInducao::~MotorInducao() {}

// Override: faz o Restart do pai e acrescenta ventilacao forcada
bool MotorInducao::Restart()
{
    if (!Motor::Restart())
        return false;
    // ventilacao forcada durante o rearranque (sem descer abaixo do ambiente)
    double t = Get_Temperatura() - 10.0;
    Set_Temperatura(t < TEMP_AMBIENTE ? TEMP_AMBIENTE : t);
    return true;
}

// Override do RUN: o que distingue o motor de inducao
bool MotorInducao::Run(double horas)
{
    if (!Motor::Run(horas)) // parte comum: horas, consumo, avarias
        return false;
    // a inducao aquece pouco: 6 a 10 graus por hora
    Aquecer(Util::Aleatorio(6.0, 10.0) * horas);
    // ventilacao propria: a 5 graus do aviso liga e tira 6 graus por hora
    if (Get_Temperatura() > Get_Temp_Aviso() - 5.0)
        Aquecer(-6.0 * horas);
    return true;
}
