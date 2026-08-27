#include <iostream>
#include <vector>
#include <utility>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

typedef long long ll;

void imprimirVetor(const vector<int>& vetor) {
    for (size_t i = 0; i < vetor.size(); ++i) {
        cout << vetor[i] << (i + 1 == vetor.size() ? "" : " ");
    }
    cout << "\n";
}

pair<vector<int>, ll> insertionSortShiftCount(vector<int> vetor) {
    int n = vetor.size();
    ll deslocamentos = 0;

    for (int i = 1; i < n; ++i) {
        int chave = vetor[i];
        int j = i - 1;

        while (j >= 0 && vetor[j] > chave) {
            vetor[j + 1] = vetor[j];
            ++deslocamentos;
            --j;
        }
        vetor[j + 1] = chave;
    }

    return {vetor, deslocamentos};
}

void teste() {
    cout << "-> Questao 4 - Insertion Sort e deslocamentos <-\n\n";

    vector<int> vetor = {45, 12, 37, 8, 29, 16};
    pair<vector<int>, ll> resultado = insertionSortShiftCount(vetor);
    vector<int> esperado = {8, 12, 16, 29, 37, 45};

    cout << "Entrada:       "; imprimirVetor(vetor);
    cout << "Esperado:      "; imprimirVetor(esperado);
    cout << "Ordenado:      "; imprimirVetor(resultado.first);
    cout << "Deslocamentos: " << resultado.second << "\n";
    cout << "Status:        " << (resultado.first == esperado && resultado.second == 10 ? "[APROVADO]" : "[FALHOU]") << "\n";
}

int main() {
    IOFAST();
    teste();

    return 0;
}
