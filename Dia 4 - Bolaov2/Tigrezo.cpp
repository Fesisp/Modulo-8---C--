#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
using namespace std;

struct Game { string name; int realHome; int realAway; };
struct Player { string name; int points = 0; };

int calcularPontos(int betHome, int betAway, int realHome, int realAway) {
    if (betHome == realHome && betAway == realAway) return 10;
    int outcomeBet = (betHome > betAway) ? 1 : (betHome == betAway ? 0 : 2);
    int outcomeReal = (realHome > realAway) ? 1 : (realHome == realAway ? 0 : 2);
    if (outcomeBet == outcomeReal) return 5;
    if (betHome == realHome || betAway == realAway) return 2;
    return 0;
}

int main() {
    try {
        vector<Game> jogos;
        jogos.push_back({"Brasil x Egito", 3, 0});
        jogos.push_back({"Russia x Marrocos", 1, 1});

        cout << "=== BOLAO (Dia 4) - Versao melhorada ===\n";
        int n;
        cout << "Quantos apostadores? ";
        if (!(cin >> n) || n <= 0) throw invalid_argument("Numero de apostadores invalido");

        vector<Player> players;
        for (int i = 0; i < n; ++i) {
            Player p;
            cout << "Nome do apostador " << (i+1) << ": ";
            cin >> ws;
            getline(cin, p.name);
            if (p.name.empty()) throw invalid_argument("Nome vazio");
            players.push_back(p);
        }

        for (auto &g : jogos) {
            cout << "\nJogo: " << g.name << " (real: " << g.realHome << " x " << g.realAway << ")\n";
            for (auto &p : players) {
                int bh, ba;
                cout << "Palpite de " << p.name << " (gols casa visitante): ";
                if (!(cin >> bh >> ba) || bh < 0 || ba < 0) throw invalid_argument("Palpite invalido");
                int pts = calcularPontos(bh, ba, g.realHome, g.realAway);
                p.points += pts;
                cout << "Pontos nesta aposta: " << pts << " (total: " << p.points << ")\n";
            }
        }

        cout << "\n=== RESUMO ===\n";
        for (const auto &p : players) cout << p.name << ": " << p.points << " pontos\n";

    } catch (const exception &ex) {
        cerr << "Erro: " << ex.what() << endl;
        return 1;
    }
    return 0;
}