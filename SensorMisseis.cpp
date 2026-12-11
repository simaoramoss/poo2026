/**
 * @file SensorMisseis.cpp
 * @brief Implementacao da classe SensorMisseis.
 */
#include "SensorMisseis.h"
#include "Fabrica.h"
#include "Util.h"

#include <list>

using namespace std;

SensorMisseis::SensorMisseis(int _id, const string &_marca, double _valor, double _limite,
                             double _prob_avaria, double _x, double _y)
    : Sensor(_id, _marca, _valor, _limite, _prob_avaria, _x, _y)
{
}

SensorMisseis::~SensorMisseis() {}

void SensorMisseis::Ler(double, double horas)
{
    // 0 = ceu limpo; 1 = missil detetado (acontecimento muito raro)
    Set_Valor_Interno(Util::Acontece(0.001 * horas) ? 1.0 : 0.0);
}

// Override: mostra o video dos abrigos e desliga a fabrica
void SensorMisseis::Disparar_Aviso(Fabrica &fab)
{
    fab.Avisar_Gestor("Missil: fabrica vai ser desligada.");
    fab.Aviso_Missel(fab.Get_Video_Missel());
}
