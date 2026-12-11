/**
 * @file User.cpp
 * @brief Implementacao dos utilizadores.
 */
#include "User.h"
#include "Admin.h"
#include "Normal.h"
#include "Util.h"
#include "Visitante.h"

using namespace std;

User::User(int _id, const string &_nome) : id(_id), nome(_nome) {}
User::~User() {}

void User::Mostrar(ostream &f) const
{
    f << "USER " << id << " [" << Tipo() << "] " << nome;
}

// Factory: cria o utilizador certo a partir do tipo em texto (vindo do XML)
User *User::Criar(const string &tipo, int id, const string &nome)
{
    string t = Util::Maiusculas(Util::Aparar(tipo));
    if (t == "ADMIN" || t == "ADMINISTRADOR")
        return new Admin(id, nome);
    if (t == "NORMAL")
        return new Normal(id, nome);
    if (t == "VISITANTE")
        return new Visitante(id, nome);
    return NULL;
}
