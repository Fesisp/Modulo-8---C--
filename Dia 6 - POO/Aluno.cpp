#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Aluno{
private:
    string nome;
    float nota1;
    float nota2;
public:
    Aluno(string nome, float nota1, float nota2){
        this->nome = nome;
        this->nota1 = nota1;
        this->nota2 = nota2;
    }
    double media(){
        double mediaFinal = (nota1 + nota2) / 2;
        cout << "Sua média é: " << mediaFinal << endl;
        return mediaFinal;
    }
    void aprovacao(){
        double mediaFinal = media();
        if (mediaFinal >= 7.0) {
            cout << "Você está Aprovado" << endl;
        } else {
            cout << "Você está Reprovado" << endl;
            cout << "Ano que vem a gente se vê novamente" << endl;
        }
    }
};
int main(){
    Aluno aluno("Felipe", 7.0, 8.0);
    aluno.aprovacao();
    Aluno aluno2("Klayton", 6.0, 7.5);
    aluno2.aprovacao();
    return 0;
}