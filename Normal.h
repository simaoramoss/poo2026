/**
 * @file Normal.h
 * @brief Classe Normal (derivada de User).
 */
#ifndef NORMAL_H
#define NORMAL_H

#include "User.h"

/** @brief Utilizador normal: ADD, LISTAR, RUN, MANUTENCAO. */
class Normal : public User {
public:
    Normal(int _id, const std::string &_nome);
    virtual ~Normal();
    virtual std::string Tipo() const { return "NORMAL"; }
    virtual bool Pode(PERMISSAO p) const;
    virtual int Nivel() const { return 2; }
};

#endif
