#include <iostream>
#include <string>
using namespace std;

class Apostador {
private:
    string nome;
    int pontos;
public:
    Apostador(string n, int p) : nome(n), pontos(p) {}

    string getNome() const { return nome; }
    int getPontos() const { return pontos; }

    // lê e atualiza o nome do apostador (exemplo de encapsulamento)
    void caracteristicas() {
        cout << "digite seu nome: " << endl;
        cin >> this->nome;
        cout << "seu nome é: " << this->nome << endl;
    }
};

int main(){
    Apostador apo1("Guilherme", 20);

    cout << "apostador 1: " << apo1.getNome() << endl;
    cout << "pontos: " << apo1.getPontos() << endl;

    // opcional: demonstrar leitura/atualização do nome
    // apo1.caracteristicas();

    return 0;
}