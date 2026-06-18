#include <iostream>
#include <string>
#include <vector>

using namespace std;
class Animal {
private:
    std::string especie;
    std::string som;
public:
 Animal(std::string especie,std::string som) {
    this->especie = especie;
    this->som = som;
 }
void emitir_som() {
    std::cout << this->som << " Mim ser esperto Uga buga!" << std::endl;
 }
void mostrarEspecie() {
    std::cout << this->especie << " Homosapien" << std::endl;
}
};
int main(){
    Animal animal("Humano ", "Aaaa ");
    animal.emitir_som();
    animal.mostrarEspecie();
    return 0;
}