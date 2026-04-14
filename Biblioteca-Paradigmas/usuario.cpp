#include <iostream>
#include <string>

using namespace std;

#ifndef USUARIO_H
#define USUARIO_H

class Usuario {
    private:
        string nome;
        int id;

    public:
        Usuario(string nome, int id) {
            this->nome = nome;
            this->id = id;
        }

        virtual void ExibirTipoUsuario() {
            cout << "Usuário genérico" << endl;
        }

        string getNome() {
            return nome;
        }

        int getId() {
            return id;
        }
};

#endif