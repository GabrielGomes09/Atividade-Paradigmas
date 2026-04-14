#include <iostream>
#include <string>

using namespace std;

#ifndef LIVRO_H
#define LIVRO_H

class Usuario;

class Livro {
    private:
        string titulo;
        string autor;
        string ISBN;
        bool disponivel;

    public:
        Livro(string titulo, string autor, string ISBN) {
            this->titulo = titulo;
            this->autor = autor;
            this->ISBN = ISBN;
            this->disponivel = true;
        }

        bool Emprestar() {
            if (disponivel) {
                disponivel = false;
                return true;
            }
            return false;
        }

        void Devolver() {
            disponivel = true;
        }

        void ExibirInformacoes() {
            cout << "Título: " << titulo << endl;
            cout << "Autor: " << autor << endl;
            cout << "ISBN: " << ISBN << endl;
            cout << "Disponível: " << (disponivel ? "Sim" : "Não") << endl;
        }

        string getTitulo() {
            return titulo;
        }

        bool getDisponivel() {
            return disponivel;
        }
};

#endif