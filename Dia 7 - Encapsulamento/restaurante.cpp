#include <iostream>
using namespace std;
class Restaurante {
private:
    string nome;
    string cardapio;
public:
    Restaurante(string n, string c) : nome(n), cardapio(c) {}
    string getNome() const { return nome; }
    string getCardapio() const { return cardapio; }
    void adicionarPratos(string prato) {
        if (cardapio.empty()) {
            cardapio = prato;
        } else {
            cardapio += ", " + prato;
        }
    }
};

int main() {
    Restaurante restaurante("Tigre Grill", "Arroz, Feijao");
    restaurante.adicionarPratos("Bife");

    cout << "Nome: " << restaurante.getNome() << endl;
    cout << "Cardapio: " << restaurante.getCardapio() << endl;

    return 0;
}