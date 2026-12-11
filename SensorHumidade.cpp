/**
 * @file SensorHumidade.cpp
 * @brief Implementacao da classe SensorHumidade.
 */
#include "SensorHumidade.h"
#include "Fabrica.h"
#include "Util.h"

#include <list>

using namespace std;

SensorHumidade::SensorHumidade(int _id, const string &_marca, double _valor, double _limite,
                               double _prob_avaria, double _x, double _y)
    : Sensor(_id, _marca, _valor, _limite, _prob_avaria, _x, _y)
{
}

SensorHumidade::~SensorHumidade() {}

void SensorHumidade::Ler(double, double horas)
{
    // passeio aleatorio com tendencia para o valor normal; fugas de agua raras
    double v = Get_Valor();
    v += Util::Aleatorio(-2.0, 2.0) + (Valor_Normal() - v) * 0.3 * horas;
    if (Util::Acontece(0.01 * horas))
        v += 45.0;
    Set_Valor_Interno(Util::Limitar(v, 0.0, 100.0));
}

// Override: desliga os motores na vizinhanca dos sensores de humidade em alerta
void SensorHumidade::Disparar_Aviso(Fabrica &fab)
{
    list<Motor *> parados;
    int n = fab.Aviso_Humidade(parados);
    fab.Avisar_Gestor("Humidade: " + Util::Para_Texto(n) + " motores desligados na vizinhanca.");
}
