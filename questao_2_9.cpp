#include <iostream>
#include <vector>
using namespace std;

// (a) Metodo simples - O(n^2)
double calcularPolinomioSimples(const vector<double>& a, int n, double x) {
    double resultado = 0.0;

    for (int i = 0; i < n; i++) {
        double potencia = 1.0;

        for (int j = 0; j < i; j++) {
            potencia *= x;
        }

        resultado += a[i] * potencia;
    }

    return resultado;
}

// (b) Regra de Horner - O(n)
double calcularPolinomioHorner(const vector<double>& a, int n, double x) {
    double resultado = a[n - 1];

    for (int i = n - 2; i >= 0; i--) {
        resultado = resultado * x + a[i];
    }

    return resultado;
}

int main() {
    int n;
    double x;

    cout << "Digite a quantidade de coeficientes n: ";
    cin >> n;

    vector<double> coeficientes(n);

    cout << "Digite os coeficientes a0, a1, ..., a" << n - 1 << ":" << endl;
    for (int i = 0; i < n; i++) {
        cout << "a" << i << ": ";
        cin >> coeficientes[i];
    }

    cout << "Digite o valor de x: ";
    cin >> x;

    double resultadoSimples = calcularPolinomioSimples(coeficientes, n, x);
    double resultadoHorner = calcularPolinomioHorner(coeficientes, n, x);

    cout << endl;
    cout << "Resultado pelo metodo simples O(n^2): " << resultadoSimples << endl;
    cout << "Resultado pela regra de Horner O(n): " << resultadoHorner << endl;

    return 0;
}
