#include <iostream>
#include <vector>
using namespace std;

long long intercalaEConta(vector<int>& A, int inicio, int meio, int fim) {
    vector<int> esquerda;
    vector<int> direita;

    for (int i = inicio; i <= meio; i++) {
        esquerda.push_back(A[i]);
    }

    for (int i = meio + 1; i <= fim; i++) {
        direita.push_back(A[i]);
    }

    int i = 0;
    int j = 0;
    int k = inicio;

    long long inversoes = 0;

    while (i < esquerda.size() && j < direita.size()) {
        if (esquerda[i] <= direita[j]) {
            A[k] = esquerda[i];
            i++;
        } else {
            A[k] = direita[j];
            j++;

            inversoes += esquerda.size() - i;
        }

        k++;
    }

    while (i < esquerda.size()) {
        A[k] = esquerda[i];
        i++;
        k++;
    }

    while (j < direita.size()) {
        A[k] = direita[j];
        j++;
        k++;
    }

    return inversoes;
}

long long mergeSortEConta(vector<int>& A, int inicio, int fim) {
    if (inicio >= fim) {
        return 0;
    }

    int meio = (inicio + fim) / 2;

    long long inversoes = 0;

    inversoes += mergeSortEConta(A, inicio, meio);
    inversoes += mergeSortEConta(A, meio + 1, fim);
    inversoes += intercalaEConta(A, inicio, meio, fim);

    return inversoes;
}

int main() {
    vector<int> A = {2, 3, 8, 6, 1};

    long long total = mergeSortEConta(A, 0, A.size() - 1);

    cout << "Quantidade de inversoes: " << total << endl;

    return 0;
}