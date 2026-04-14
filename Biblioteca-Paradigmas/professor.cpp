#include <iostream>
#include <string>

#include "usuario.cpp"

using namespace std;

class Professor : public Usuario {
    private:
        string departamento;

    public:
        Professor (string nome, int id, string departamento)
            : Usuario(nome, id) {
                this->departamento = departamento;
            }
        
        void ExibirTipoUsuario() {
            cout << "Usuário: " << getNome() << " (Professor)" << endl;
        }
};