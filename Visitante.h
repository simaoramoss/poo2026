/**
 * @file Visitante.h
 * @brief Classe Visitante (derivada de User).
 */
#ifndef VISITANTE_H
#define VISITANTE_H

#include "User.h"

/** @brief Visitante: apenas LISTAR. */
class Visitante : public User {
public:
    Visitante(int _id, const std::string &_nome);
    virtual ~Visitante();
    virtual std::string Tipo() const { return "VISITANTE"; }
    virtual bool Pode(PERMISSAO p) const;
    virtual int Nivel() const { return 1; }
};

#endif
