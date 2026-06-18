// aula 6;
// professora: erika dilly;
#include <iostream>
using namespace std;

class ContaBancaria{
private:
    string titular;
    float saldo;
public:
    ContaBancaria(string titular, float saldo){
        this->titular = titular;
        this->saldo = saldo;
    }
    void depositar(){
        float valor;
        cout << "digite o valor de deposito: ";
        cin >> valor;
        saldo += valor;
        cout << "seu deposito foi de: " << valor << endl;
        cout << "seu saldo atual é: " << saldo << endl;
    }
    void sacar(){
        float valor;
        cout << "digite o valor de saque: ";
        cin >> valor;
        if(valor > saldo){
            cout << "Saldo insuficiente para saque." << endl;
        } else {
            saldo -= valor;
            cout << "seu saque foi de: " << valor << endl;
            cout << "seu saldo atual é: " << saldo << endl;
        }
    }
};
int main(){
    ContaBancaria conta("Felipe", 777);
    conta.depositar();
    conta.sacar();
    return 0;
}