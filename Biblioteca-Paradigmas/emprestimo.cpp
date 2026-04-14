#include <iostream>
#include <string>
#include <ctime>

#include "livro.cpp"
#include "usuario.cpp"

using namespace std;

#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

class Emprestimo {
    private:
        Livro livro;
        Usuario* usuario;
        string dataEmprestimo;
        string dataDevolucao;

    public:
        Emprestimo(Livro l, Usuario* u, string dataEmp, string dataDev) 
            : livro(l), usuario(u), dataEmprestimo(dataEmp), dataDevolucao(dataDev) {
        }

        void ExibirResumoEmprestimo() {
            cout << "\n===== RESUMO DO EMPRÉSTIMO =====" << endl;
            cout << "Livro: " << livro.getTitulo() << endl;
            cout << "Usuário: " << usuario->getNome() << " ";
            usuario->ExibirTipoUsuario();
            cout << "Data do Empréstimo: " << dataEmprestimo << endl;
            cout << "Data de Devolução: " << dataDevolucao << endl;
            cout << "================================\n" << endl;
        }
};

#endif