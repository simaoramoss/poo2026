/**
 * @file Sensor.cpp
 * @brief Implementacao dos sensores.
 */
#include "Sensor.h"
#include "SensorFumo.h"
#include "SensorHumidade.h"
#include "SensorLuz.h"
#include "SensorMisseis.h"
#include "Util.h"

using namespace std;

Sensor::Sensor(int _id, const string &_marca, double _valor, double _limite,
               double _prob_avaria, double _x, double _y)
    : Dispositivo(_id, _marca, _prob_avaria, _x, _y),
      valor(_valor), limite(_limite), avariado(false), forcado(false), alerta_ant(false)
{
}

Sensor::~Sensor() {}

void Sensor::Forcar_Valor(double v)
{
    valor = v;
    forcado = true;
}

// Igual para todos os sensores; a condicao concreta e decidida pela
// classe filha em Condicao_Alerta() (virtual pura)
bool Sensor::Em_Alerta() const
{
    return !avariado && Condicao_Alerta();
}

bool Sensor::Novo_Alerta()
{
    bool agora = Em_Alerta();
    bool novo = agora && !alerta_ant;
    alerta_ant = agora;
    return novo;
}

bool Sensor::Simular(double hora, double horas)
{
    if (avariado)
        return false;
    if (Util::Acontece(Get_Prob_Avaria() * horas)) {
        avariado = true;
        Contar_Avaria();
        return true;
    }
    if (!forcado)
        Ler(hora, horas);
    return false;
}

void Sensor::Manutencao()
{
    avariado = false;
    forcado = false;
    valor = Valor_Normal();
    alerta_ant = Em_Alerta();
}

void Sensor::Mostrar(ostream &f) const
{
    f << "SENSOR " << Get_ID() << " [" << Tipo() << "] marca=" << Get_Marca()
      << " pos=(" << Util::Para_Texto(Get_X(), 0) << "," << Util::Para_Texto(Get_Y(), 0) << ")"
      << " valor=" << Util::Para_Texto(valor, 1)
      << " limite=" << Util::Para_Texto(limite, 1)
      << " estado=" << (avariado ? "AVARIADO" : (Em_Alerta() ? "ALERTA" : "OK"))
      << " avarias=" << Get_N_Avarias();
}

// Factory: cria o sensor certo a partir do tipo em texto.
// Se o XML nao trouxer LIMITE (limite < 0), usa o limite por omissao do tipo.
Sensor *Sensor::Criar(const string &tipo, int id, const string &marca, double valor, double limite,
                      double prob_avaria, double x, double y)
{
    string t = Util::Maiusculas(Util::Aparar(tipo));
    if (t == "LUZ")
        return new SensorLuz(id, marca, valor, limite < 0 ? 20.0 : limite, prob_avaria, x, y);
    if (t == "HUMIDADE")
        return new SensorHumidade(id, marca, valor, limite < 0 ? 80.0 : limite, prob_avaria, x, y);
    if (t == "FUMO")
        return new SensorFumo(id, marca, valor, limite < 0 ? 50.0 : limite, prob_avaria, x, y);
    if (t == "MISSEIS" || t == "MISSEL" || t == "MISSIL" || t == "MISSEIL")
        return new SensorMisseis(id, marca, valor, limite < 0 ? 1.0 : limite, prob_avaria, x, y);
    return NULL;
}
