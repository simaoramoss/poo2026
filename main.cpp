/**
 * @file main.cpp
 * @brief Ponto de entrada: carrega a fabrica do XML e arranca o simulador.
 *
 * Utilizacao: fabrica [ficheiro.xml] [n_passos] [ms_por_passo]
 *  - ficheiro.xml : configuracao da fabrica (por omissao "fabrica.xml");
 *  - n_passos     : numero de passos a simular (0 = ate o utilizador sair);
 *  - ms_por_passo : pausa real entre passos, em milissegundos (por omissao 500).
 */
#include <string>

#include "Admin.h"
#include "Fabrica.h"
#include "Simulador.h"
#include "Util.h"

using namespace std;

/** @brief Ponto de entrada: carrega a fabrica e corre o simulador. */
int main(int argc, char *argv[])
{
    string ficheiro = (argc > 1) ? argv[1] : "fabrica.xml";
    int max_passos = (argc > 2) ? Util::Para_Int(argv[2], 0) : 0;
    int ms_passo = (argc > 3) ? Util::Para_Int(argv[3], 500) : 500;

    Util::Iniciar_Aleatorio();

    // o utilizador que arranca o simulador e o administrador (gestor)
    Fabrica fab(new Admin(0, "Gestor"));
    if (!fab.Load(ficheiro))
        return 1;

    Simulador sim(fab, max_passos, ms_passo);
    sim.Correr();
    return 0; // o destrutor de Fabrica liberta toda a memoria
}
