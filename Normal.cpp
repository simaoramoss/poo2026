/**
 * @file Normal.cpp
 * @brief Implementacao da classe Normal.
 */
#include "Normal.h"

using namespace std;

Normal::Normal(int _id, const string &_nome) : User(_id, _nome) {}
Normal::~Normal() {}
bool Normal::Pode(PERMISSAO p) const
{
    return p != P_REMOVER;
}
