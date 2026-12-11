/**
 * @file SensorLuz.cpp
 * @brief Implementacao da classe SensorLuz.
 */
#include "SensorLuz.h"
#include "Fabrica.h"
#include "Util.h"

#include <cmath>
#include <list>

using namespace std;

SensorLuz::SensorLuz(int _id, const string &_marca, double _valor, double _limite,
                     double _prob_avaria, double _x, double _y)
    : Sensor(_id, _marca, _valor, _limite, _prob_avaria, _x, _y)
{
}

SensorLuz::~SensorLuz() {}

void SensorLuz::Ler(double hora, double)
{
    // luz natural entre as 6h e as 20h, com o maximo a meio do dia
    double luz = 0.0;
    if (hora > 6.0 && hora < 20.0)
        luz = 100.0 * sin(3.14159265358979 * (hora - 6.0) / 14.0);
    Set_Valor_Interno(Util::Limitar(luz + Util::Aleatorio(-2.0, 2.0), 0.0, 100.0));
}

// Override: mostra o video de bom regresso a casa
void SensorLuz::Disparar_Aviso(Fabrica &fab)
{
    fab.Aviso_Luz(fab.Get_Video_Luz());
}
