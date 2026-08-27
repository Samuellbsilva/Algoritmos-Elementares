// Question 1 - Bubble Sort em String

#include <iostream>
#include <string>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

// 1. Lógica do Bubble Sort para String
string bubbleSortString(string s) {
    int n = s.size();
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; ++j) {
            if (s[j] > s[j + 1]) {
                char temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
    return s;
}

// Teste
void teste() {
    cout << "-> Questao 1 - Bubble Sort com String <-\n\n";

    // Exemplo 1
    //
    string exemplo1 = "dados";
    string resultado = bubbleSortString(exemplo1);
    cout << "Exemplo 1:\n";
    cout << "  Entrada:    " << exemplo1 << "\n";
    cout << "  Comparar:   " << "addso" << "\n";
    cout << "  Resultado:   " << (resultado == "addso" ? "CORRETO" : "INCORRETO") << "\n\n";

    // Exemplo 2
    string exemplo2 = "junio";
    string resultado2 = bubbleSortString(exemplo2);
    cout << "Exemplo 2:\n";
    cout << "  Entrada:    " << exemplo2 << "\n";
    cout << "  Comparar:   " << "ijnou" << "\n";
    cout << "  Resultado:   " << (resultado2 == "ijnou" ? "CORRETO" : "INCORRETO") << "\n";
}

int main() {
    IOFAST();
    teste();  

    return 0;
}
