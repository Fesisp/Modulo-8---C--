#include <iostream>
using namespace std;

class Produto {
protected:
	string nome;
	double preco;

public:
	Produto(string n, double p) {
		nome = n;
		preco = p;
	}

	void mostrarDados() {
		cout << "Nome: " << nome << endl;
		cout << "Preco: " << preco << endl;
	}
};

class Livro : public Produto {
private:
	string autor;

public:
	Livro(string n, double p, string a) : Produto(n, p) {
		autor = a;
	}

	void mostrarDados() {
		Produto::mostrarDados();
		cout << "Autor: " << autor << endl;
	}
};

class Eletronico : public Produto {
private:
	string marca;

public:
	Eletronico(string n, double p, string m) : Produto(n, p) {
		marca = m;
	}

	void mostrarDados() {
		Produto::mostrarDados();
		cout << "Marca: " << marca << endl;
	}
};

int main() {
	Livro livro1("Dom Casmurro", 39.90, "Machado de Assis");
	Livro livro2("1984", 49.90, "George Orwell");
	Eletronico eletronico1("Notebook", 3500.00, "Dell");
	Eletronico eletronico2("Celular", 2200.00, "Samsung");

	livro1.mostrarDados();
	cout << endl;
	livro2.mostrarDados();
	cout << endl;
	eletronico1.mostrarDados();
	cout << endl;
	eletronico2.mostrarDados();

	return 0;
}
