#include <iostream>
using namespace std;
class Funcionario {
public:
    double salario;
    Funcionario(double s) {
        salario = s;
    }
    virtual void mostrarSalario() {
        cout << "Salario do funcionario: R$ " << salario << endl;
    }
};
class Gerente : public Funcionario {
public:
    Gerente(double s) : Funcionario(s) {}
    void mostrarSalario() override {
        double bonus = salario * 0.20;
        double salarioFinal = salario + bonus;
        cout << "Salario do gerente com bonus de 20%: R$ " << salarioFinal << endl;
    }
};
int main() {
    Funcionario funcionario(3000);
    Gerente gerente(5000);
    funcionario.mostrarSalario();
    gerente.mostrarSalario();
    return 0;
}