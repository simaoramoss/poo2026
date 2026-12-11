/**
 * @file Visitante.cpp
 * @brief Implementacao da classe Visitante.
 */
#include "Visitante.h"

using namespace std;

Visitante::Visitante(int _id, const string &_nome) : User(_id, _nome) {}
Visitante::~Visitante() {}
bool Visitante::Pode(PERMISSAO p) const
{
    return p == P_LISTAR;
}
