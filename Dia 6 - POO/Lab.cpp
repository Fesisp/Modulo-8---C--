#include <iostream>
#include <string>
#include <vector>

using namespace std;
class Notebook {
private:
    std::string nome;
public:
 Notebook(std::string nome) {
    this->nome = nome;
 }
void ligar() {
    std::cout << this->nome << " diz: Bem-Vindo Usuario" << std::endl;
 }
};
int main(){
    Notebook l1("Felipe");
    Notebook l2("Convidado");
    l1.ligar();
    l2.ligar();
}