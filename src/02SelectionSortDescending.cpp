#include <iostream>
#include <vector>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

void imprimirVetor(const vector<int>& vetor) {
    for (size_t i = 0; i < vetor.size(); ++i) {
        cout << vetor[i] << (i + 1 == vetor.size() ? "" : " ");
    }
    cout << "\n";
}

vector<int> selectionSortDescending(vector<int> vetor) {
    int n = vetor.size();
    for (int i = 0; i < n - 1; ++i) {
        int indiceMaior = i;
        for (int j = i + 1; j < n; ++j) {
            if (vetor[j] > vetor[indiceMaior]) {
                indiceMaior = j;
            }
        }
        if (indiceMaior != i) {
            int temporario = vetor[i];
            vetor[i] = vetor[indiceMaior];
            vetor[indiceMaior] = temporario;
        }
    }
    return vetor;
}

void teste() {
    cout << "-> Questao 2 - Selection Sort Decrescente <-\n\n";

    vector<int> vetor1 = {8, 3, 6, 1, 9};
    vector<int> esperado1 = {9, 8, 6, 3, 1};
    vector<int> resultado1 = selectionSortDescending(vetor1);
    cout << "Exemplo 1:\n";
    cout << "  Entrada:  "; imprimirVetor(vetor1);
    cout << "  Esperado: "; imprimirVetor(esperado1);
    cout << "  Obtido:   "; imprimirVetor(resultado1);
    cout << "  Status:   " << (resultado1 == esperado1 ? "[APROVADO]" : "[FALHOU]") << "\n\n";

    vector<int> vetor2 = {14, 2, 11, 7, 5};
    vector<int> esperado2 = {14, 11, 7, 5, 2};
    vector<int> resultado2 = selectionSortDescending(vetor2);
    cout << "Exemplo 2:\n";
    cout << "  Entrada:  "; imprimirVetor(vetor2);
    cout << "  Esperado: "; imprimirVetor(esperado2);
    cout << "  Obtido:   "; imprimirVetor(resultado2);
    cout << "  Status:   " << (resultado2 == esperado2 ? "[APROVADO]" : "[FALHOU]") << "\n";
}

int main() {
    IOFAST();
    teste();

    return 0;
}
