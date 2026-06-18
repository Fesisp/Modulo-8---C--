#include <iostream>
#include <string>

using namespace std;

class Aluno {
private:
    string nome;
    double nota;

public:
    Aluno(string nome, double nota) {
        this->nome = nome;
        if (nota >= 0 && nota <= 10) {
            this->nota = nota;
        } else {
            this->nota = 0;
            cout << "Nota inicial inválida! Definido como 0." << endl;
        }
    }

    string get_nome() const {
        return nome;
    }

    double get_nota() const {
        return nota;
    }

    void set_nota(double n) {
        if (n >= 0 && n <= 10) this->nota = n;
    }
};

int main() {
    Aluno a("Guilherme", 9.5);
    cout << "Aluno: " << a.get_nome() << " Nota: " << a.get_nota() << endl;
    return 0;
}