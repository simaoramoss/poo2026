/**
 * @file Simulador.h
 * @brief Ciclo de simulacao da fabrica e menu (tecla 'M').
 */
#ifndef SIMULADOR_H
#define SIMULADOR_H

#include <string>

class Fabrica;

/**
 * @class Simulador
 * @brief Faz a fabrica avancar no tempo e mostra o menu quando se carrega em 'M'.
 *
 * O simulador nao e dono da fabrica: apenas a usa (guarda uma referencia).
 */
class Simulador {
    Fabrica &fab;     ///< Fabrica simulada (pertence a quem criou o simulador).
    int max_passos;   ///< Numero de passos a simular (0 = ate o utilizador sair).
    int ms_passo;     ///< Pausa real entre passos, em milissegundos.

    /// Minutos simulados em cada passo.
    static const int MINUTOS_POR_PASSO = 10;

    Simulador(const Simulador &);            // copia nao permitida
    Simulador &operator=(const Simulador &); // atribuicao nao permitida

    /** @brief Le uma linha de texto do teclado, depois de mostrar @p pergunta. */
    std::string Ler_Linha(const std::string &pergunta);
    /** @brief Le um inteiro (devolve @p def se a resposta nao for um numero). */
    int Ler_Int(const std::string &pergunta, int def = -1);
    /** @brief Le um real (devolve @p def se a resposta nao for um numero). */
    double Ler_Double(const std::string &pergunta, double def = 0.0);

    /** @brief Opcao do menu: pede os dados e adiciona um utilizador. */
    void Menu_Add_User();
    /** @brief Opcao do menu: pede os dados e adiciona um motor. */
    void Menu_Add_Motor();
    /** @brief Opcao do menu: pede os dados e adiciona um sensor. */
    void Menu_Add_Sensor();

    /**
     * @brief Mostra o menu, le UMA opcao e executa-a (o simulador fica parado).
     * @return false se o utilizador pediu para terminar o programa.
     */
    bool Menu();

public:
    /** @brief Cria o simulador para a fabrica @p f. */
    Simulador(Fabrica &f, int _max_passos, int _ms_passo);

    /**
     * @brief Corre a simulacao ate o utilizador sair ('Q' ou opcao do menu),
     *        a fabrica ser desligada ou se esgotarem os passos. No fim grava
     *        Relatorio.xml.
     */
    void Correr();
};

#endif
