#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
#include <algorithm>

using namespace std;

struct Participant {
    string name;
    int points = 0;
};

struct Game {
    string name;
    int realHome;
    int realAway;
};

int calcularPontos(int betHome, int betAway, int realHome, int realAway) {
    // Exact
    if (betHome == realHome && betAway == realAway) return 10;
    // Outcome: home win / draw / away win
    int outcomeBet = (betHome > betAway) ? 1 : (betHome == betAway ? 0 : 2);
    int outcomeReal = (realHome > realAway) ? 1 : (realHome == realAway ? 0 : 2);
    if (outcomeBet == outcomeReal) return 5; // correct winner/draw
    // Partial: one team's goals correct
    if (betHome == realHome || betAway == realAway) return 2;
    return 0;
}

// Overload that accepts encoded float values like 3.0 => 3 x 0 (legacy)
int calcularPontos(float betEnc, float realEnc) {
    int betHome = (int)betEnc;
    int betAway = (int)(betEnc * 10) % 10;
    int realHome = (int)realEnc;
    int realAway = (int)(realEnc * 10) % 10;
    return calcularPontos(betHome, betAway, realHome, realAway);
}

// Recursive function to print ranking by selecting max each time (simple recursive selection)
void printRankingRecursive(vector<Participant> participants, int step=1) {
    if (participants.empty()) return;
    // find max
    int idxMax = 0;
    for (size_t i = 1; i < participants.size(); ++i) {
        if (participants[i].points > participants[idxMax].points) idxMax = (int)i;
    }
    // print top
    cout << step << ". " << participants[idxMax].name << " - " << participants[idxMax].points << " pts" << endl;
    // remove and recurse
    participants.erase(participants.begin() + idxMax);
    printRankingRecursive(participants, step+1);
}

int main() {
    try {
        Game g{"Brasil x Egito", 3, 0};
        cout << "=== BOLAO SIMPLES (Dia 3) ===\n";
        cout << "Jogo: " << g.name << " (placar real " << g.realHome << " x " << g.realAway << ")\n\n";

        int n;
        cout << "Quantos apostadores? ";
        if (!(cin >> n) || n <= 0) throw invalid_argument("Numero de apostadores invalido");

        vector<Participant> players;
        for (int i = 0; i < n; ++i) {
            Participant p;
            cout << "Nome do apostador " << (i+1) << ": ";
            cin >> ws;
            getline(cin, p.name);
            if (p.name.empty()) throw invalid_argument("Nome vazio");

            int bh, ba;
            cout << "Palpite " << p.name << " (gols casa e visitante, ex: 3 0): ";
            if (!(cin >> bh >> ba) || bh < 0 || ba < 0) throw invalid_argument("Palpite invalido");

            p.points = calcularPontos(bh, ba, g.realHome, g.realAway);
            players.push_back(p);
            cout << "Pontos obtidos: " << p.points << "\n\n";
        }

        cout << "=== RESULTADOS ===\n";
        for (const auto &p : players) cout << p.name << ": " << p.points << " pontos\n";

        cout << "\nRanking:\n";
        printRankingRecursive(players);

    } catch (const exception &ex) {
        cerr << "Erro: " << ex.what() << endl;
        return 1;
    }

    return 0;
}
