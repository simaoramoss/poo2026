/**
 * @file Admin.h
 * @brief Classe Admin (derivada de User).
 */
#ifndef ADMIN_H
#define ADMIN_H

#include "User.h"

/** @brief Administrador: ADD, REMOVER, LISTAR, RUN, MANUTENCAO. */
class Admin : public User {
public:
    Admin(int _id, const std::string &_nome);
    virtual ~Admin();
    virtual std::string Tipo() const { return "ADMIN"; }
    virtual bool Pode(PERMISSAO p) const;
    virtual int Nivel() const { return 3; }
};

#endif
