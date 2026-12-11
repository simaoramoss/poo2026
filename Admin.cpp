/**
 * @file Admin.cpp
 * @brief Implementacao da classe Admin.
 */
#include "Admin.h"

using namespace std;

Admin::Admin(int _id, const string &_nome) : User(_id, _nome) {}
Admin::~Admin() {}
bool Admin::Pode(PERMISSAO) const
{
    return true; // o administrador pode tudo
}
