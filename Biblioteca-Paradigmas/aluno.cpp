#include <iostream>
#include <string>

#include "usuario.cpp"

using namespace std;

class Aluno : public Usuario {
    private:
        string curso;

    public:
        Aluno (string nome, int id, string curso) :
            Usuario(nome, id) {
                this->curso = curso;
            }

        void ExibirTipoUsuario() {
            cout << "Usuário: " << getNome() << " (Aluno)" << endl;
        }

};