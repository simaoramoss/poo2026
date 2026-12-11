/**
 * @file MotorCombustao.cpp
 * @brief Implementacao do motor de combustao.
 */
#include "MotorCombustao.h"
#include "Util.h"

using namespace std;

MotorCombustao::MotorCombustao(int _id, const string &_marca, double _consumo_hora, double _temp_aviso,
                               double _temp_paragem, double _prob_avaria, double _x, double _y)
    : Motor(_id, _marca, _consumo_hora, _temp_aviso, _temp_paragem, _prob_avaria, _x, _y)
{
}

MotorCombustao::~MotorCombustao() {}

// Override: faz o Start do pai e acrescenta a ignicao
bool MotorCombustao::Start()
{
    if (!Motor::Start())
        return false;
    // a ignicao gasta o equivalente a 3 minutos de consumo e aquece o bloco
    Somar_Consumo(Get_Consumo_Hora() * 0.05);
    Aquecer(5.0);
    return true;
}

// Override do RUN: o que distingue o motor de combustao
bool MotorCombustao::Run(double horas)
{
    if (!Motor::Run(horas)) // parte comum: horas, consumo, avarias
        return false;
    // a combustao aquece muito e de forma irregular: 15 a 35 graus por hora
    Aquecer(Util::Aleatorio(15.0, 35.0) * horas);
    // quente (AMARELO ou VERMELHO) queima pior: gasta mais 20% de combustivel
    if (Estou_Quente() != TEMP_VERDE)
        Somar_Consumo(Get_Consumo_Hora() * 0.2 * horas);
    return true;
}
