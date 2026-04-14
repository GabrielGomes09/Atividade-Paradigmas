#include <iostream>
#include <string>
#include <vector>

#include "usuario.cpp"
#include "aluno.cpp"
#include "professor.cpp"
#include "livro.cpp"
#include "emprestimo.cpp"

using namespace std;

int main() {
    
    vector<Aluno*> alunos;
    vector<Professor*> professores;
    vector<Livro> livros;
    vector<Emprestimo> emprestimos;

    int opcao = 0;

    while (true) {
        

        cout << "\n===== SISTEMA DE BIBLIOTECA =====" << endl;
        cout << "1. Criar Usuário" << endl;
        cout << "2. Exibir Usuários" << endl;
        cout << "3. Criar Livro" << endl;
        cout << "4. Exibir Livros" << endl;
        cout << "5. Emprestar Livro" << endl;
        cout << "6. Devolver Livro" << endl;
        cout << "7. Exibir Empréstimos" << endl;
        cout << "8. Sair" << endl;
        cout << "Escolha: ";
        cin >> opcao;
        cin.ignore();

        switch (opcao) {
            case 1: {
                string nome, tipo, curso, departamento;
                int id;

                cout << "\nDigite o nome do usuário: ";
                getline(cin, nome);

                cout << "Digite o ID do usuário: ";
                cin >> id;
                cin.ignore();

                cout << "Digite o tipo de usuário (Aluno/Professor): ";
                cin >> tipo;
                cin.ignore();

                if (tipo == "Aluno") {
                    cout << "Digite o curso do aluno: ";
                    getline(cin, curso);
                    alunos.push_back(new Aluno(nome, id, curso));
                    cout << "Usuário criado com sucesso!" << endl;

                } else if (tipo == "Professor") {
                    cout << "Digite o departamento do professor: ";
                    getline(cin, departamento);
                    professores.push_back(new Professor(nome, id, departamento));
                    cout << "Usuário criado com sucesso!" << endl;

                } else {
                    cout << "Tipo de usuário inválido!" << endl;
                }
                break;
            }

            case 2: {
                cout << "\n===== USUÁRIOS CADASTRADOS =====" << endl;
                
                if (alunos.empty() && professores.empty()) {
                    cout << "Nenhum usuário cadastrado!" << endl;
                } else {
                    cout << "\nAlunos:" << endl;
                    for (Aluno* a : alunos) {
                        a->ExibirTipoUsuario();
                    }
                    cout << "\nProfessores:" << endl;
                    for (Professor* p : professores) {
                        p->ExibirTipoUsuario();
                    }
                }
                break;
            }

            case 3: {
                string titulo, autor, isbn;

                cout << "\nDigite o título do livro: ";
                getline(cin, titulo);

                cout << "Digite o autor do livro: ";
                getline(cin, autor);

                cout << "Digite o ISBN do livro: ";
                getline(cin, isbn);

                livros.push_back(Livro(titulo, autor, isbn));
                cout << "Livro cadastrado com sucesso!" << endl;
                break;
            }

            case 4: {
                cout << "\n===== LIVROS CADASTRADOS =====" << endl;
                
                if (livros.empty()) {
                    cout << "Nenhum livro cadastrado!" << endl;
                } else {
                    for (int i = 0; i < livros.size(); i++) {
                        cout << "\nLivro " << (i + 1) << ":" << endl;
                        livros[i].ExibirInformacoes();
                    }
                }
                break;
            }

            case 5: {
                cout << "\n===== EMPRESTAR LIVRO =====" << endl;

                if (livros.empty()) {
                    cout << "Nenhum livro disponível!" << endl;
                    break;
                }

                if (alunos.empty() && professores.empty()) {
                    cout << "Nenhum usuário cadastrado!" << endl;
                    break;
                }

                cout << "\nEscolha o livro (número): ";
                int numLivro;
                cin >> numLivro;
                cin.ignore();

                if (numLivro < 1 || numLivro > livros.size()) {
                    cout << "Livro inválido!" << endl;
                    break;
                }

                cout << "\nEscolha o usuário:" << endl;
                cout << "Alunos:" << endl;
                for (int i = 0; i < alunos.size(); i++) {
                    cout << (i + 1) << ". " << alunos[i]->getNome() << endl;
                }
                cout << "\nProfessores:" << endl;
                for (int i = 0; i < professores.size(); i++) {
                    cout << (alunos.size() + i + 1) << ". " << professores[i]->getNome() << endl;
                }
                cout << "\nEscolha: ";
                int numUsuario;
                cin >> numUsuario;
                cin.ignore();

                Usuario* usuarioEmprestimo = nullptr;

                if (numUsuario >= 1 && numUsuario <= alunos.size()) {
                    usuarioEmprestimo = alunos[numUsuario - 1];
                } else if (numUsuario > alunos.size() && numUsuario <= alunos.size() + professores.size()) {
                    usuarioEmprestimo = professores[numUsuario - alunos.size() - 1];
                } else {
                    cout << "Usuário inválido!" << endl;
                    break;
                }

                if (livros[numLivro - 1].Emprestar()) {
                    cout << "\nLivro emprestado com sucesso!" << endl;
                    
                    string dataEmp, dataDev;
                    cout << "Digite a data do empréstimo (DD/MM/YYYY): ";
                    getline(cin, dataEmp);
                    cout << "Digite a data de devolução (DD/MM/YYYY): ";
                    getline(cin, dataDev);

                    Emprestimo novoEmprestimo(livros[numLivro - 1], usuarioEmprestimo, dataEmp, dataDev);
                    emprestimos.push_back(novoEmprestimo);
                    novoEmprestimo.ExibirResumoEmprestimo();
                } else {
                    cout << "Livro indisponível para empréstimo!" << endl;
                }
                break;
            }

            case 6: {
                cout << "\n===== DEVOLVER LIVRO =====" << endl;

                if (livros.empty()) {
                    cout << "Nenhum livro cadastrado!" << endl;
                    break;
                }

                cout << "\nEscolha o livro a devolver (número): ";
                int numLivro;
                cin >> numLivro;
                cin.ignore();

                if (numLivro < 1 || numLivro > livros.size()) {
                    cout << "Livro inválido!" << endl;
                    break;
                }

                livros[numLivro - 1].Devolver();
                cout << "Livro devolvido com sucesso!" << endl;
                break;
            }

            case 7: {
                cout << "\n===== EMPRÉSTIMOS REALIZADOS =====" << endl;

                if (emprestimos.empty()) {
                    cout << "Nenhum empréstimo realizado!" << endl;
                } else {
                    for (int i = 0; i < emprestimos.size(); i++) {
                        emprestimos[i].ExibirResumoEmprestimo();
                    }
                }
                break;
            }

            case 8: {
                cout << "Saindo..." << endl;
                return 0;
            }

            default: {
                cout << "Opção inválida!" << endl;
                break;
            }
        }
    }

    return 0;
}