#include <iostream>
using namespace std;
class Veiculo {
protected:
	string marca;
public:
	Veiculo(string m) {
		marca = m;}
	void mostrarMarca() {
		cout << "Marca: " << marca << endl;
	}};
class Carro : public Veiculo {
private:
	string modelo;
public:
	Carro(string m, string mod) : Veiculo(m) {
		modelo = mod;}
	void mostrarDados() {
		cout << "Marca: " << marca << endl;
		cout << "Modelo: " << modelo << endl;
	}};
int main() {
	Carro c1("Toyota", "Corolla");
	c1.mostrarDados();
	return 0;}
