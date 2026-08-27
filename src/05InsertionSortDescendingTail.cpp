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

vector<int> insertionSortDescendingTail(vector<int> vetor) {
    int n = vetor.size();
    for (int i = n - 2; i >= 0; --i) {
        int chave = vetor[i];
        int j = i + 1;

        while (j < n && vetor[j] > chave) {
            vetor[j - 1] = vetor[j];
            ++j;
        }
        vetor[j - 1] = chave;
    }
    return vetor;
}

void teste() {
    cout << "-> Questao 5 - Insertion Sort decrescente pelo final <-\n\n";

    vector<int> vetor1 = {6, 2, 9, 1, 7};
    vector<int> esperado1 = {9, 7, 6, 2, 1};
    vector<int> resultado1 = insertionSortDescendingTail(vetor1);
    cout << "Exemplo 1:\n";
    cout << "  Entrada:  "; imprimirVetor(vetor1);
    cout << "  Esperado: "; imprimirVetor(esperado1);
    cout << "  Obtido:   "; imprimirVetor(resultado1);
    cout << "  Status:   " << (resultado1 == esperado1 ? "[APROVADO]" : "[FALHOU]") << "\n\n";

    vector<int> vetor2 = {25, 4, 18, 11, 30};
    vector<int> esperado2 = {30, 25, 18, 11, 4};
    vector<int> resultado2 = insertionSortDescendingTail(vetor2);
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
