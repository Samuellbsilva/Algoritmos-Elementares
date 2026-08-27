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

vector<int> selectionSortKSwaps(vector<int> vetor, int trocasMaximas) {
    int n = vetor.size();
    int trocasRealizadas = 0;

    for (int i = 0; i < n - 1 && trocasRealizadas < trocasMaximas; ++i) {
        int indiceMenor = i;
        for (int j = i + 1; j < n; ++j) {
            if (vetor[j] < vetor[indiceMenor]) {
                indiceMenor = j;
            }
        }
        if (indiceMenor != i) {
            int temporario = vetor[i];
            vetor[i] = vetor[indiceMenor];
            vetor[indiceMenor] = temporario;
            ++trocasRealizadas;
        }
    }
    return vetor;
}

void teste() {
    cout << "-> Questao 3 - Selection Sort com K trocas <-\n\n";

    vector<int> vetor1 = {42, 17, 8, 31, 5};
    int trocas1 = 2;
    vector<int> esperado1 = {5, 8, 42, 31, 17};
    vector<int> resultado1 = selectionSortKSwaps(vetor1, trocas1);
    cout << "Exemplo 1 (k = 2):\n";
    cout << "  Entrada:  "; imprimirVetor(vetor1);
    cout << "  Esperado: "; imprimirVetor(esperado1);
    cout << "  Obtido:   "; imprimirVetor(resultado1);
    cout << "  Status:   " << (resultado1 == esperado1 ? "[APROVADO]" : "[FALHOU]") << "\n\n";

    vector<int> vetor2 = {18, 4, 27, 9, 2};
    int trocas2 = 1;
    vector<int> esperado2 = {2, 4, 27, 9, 18};
    vector<int> resultado2 = selectionSortKSwaps(vetor2, trocas2);
    cout << "Exemplo 2 (k = 1):\n";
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
