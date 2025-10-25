#include <iostream>
using namespace std;

// 🔹 Fonction qui vérifie si un nombre est multiple de 2
int estMultipleDe2(int n) {
    return (n % 2 == 0);  // retourne 1 si vrai, 0 sinon
}

// 🔹 Fonction qui vérifie si un nombre est multiple de 3
int estMultipleDe3(int n) {
    return (n % 3 == 0);  // retourne 1 si vrai, 0 sinon
}

int main() {
    int n;

    cout << "donnez un entier : ";
    cin >> n;

    // Vérifie et affiche les résultats
    if (estMultipleDe2(n))
        cout << "il est pair" << endl;

    if (estMultipleDe3(n))
        cout << "il est multiple de 3" << endl;

    if (estMultipleDe2(n) && estMultipleDe3(n))
        cout << "il est divisible par 6" << endl;

    return 0;
}
