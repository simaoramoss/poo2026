/**
 * @file SensorFumo.cpp
 * @brief Implementacao da classe SensorFumo.
 */
#include "SensorFumo.h"
#include "Fabrica.h"
#include "Util.h"

#include <cmath>
#include <list>

using namespace std;

SensorFumo::SensorFumo(int _id, const string &_marca, double _valor, double _limite,
                       double _prob_avaria, double _x, double _y)
    : Sensor(_id, _marca, _valor, _limite, _prob_avaria, _x, _y)
{
}

SensorFumo::~SensorFumo() {}

void SensorFumo::Ler(double, double horas)
{
    // o fumo dissipa-se; raramente surge um foco de fumo
    double v = Get_Valor() * exp(-2.0 * horas) + Util::Aleatorio(0.0, 1.0);
    if (Util::Acontece(0.005 * horas))
        v += 80.0;
    Set_Valor_Interno(Util::Limitar(v, 0.0, 100.0));
}

// Override: desliga todos os motores e mostra o video das saidas
void SensorFumo::Disparar_Aviso(Fabrica &fab)
{
    list<Motor *> parados;
    int n = fab.Aviso_Fumo(parados, fab.Get_Video_Fumo());
    fab.Avisar_Gestor("Fumo: " + Util::Para_Texto(n) + " motores desligados.");
}
