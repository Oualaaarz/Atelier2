#include <iostream>
using namespace std;

int main() {
    int n; // taille du tableau

    // 1️⃣ Lecture de la taille du tableau
    cout << "Entrez la taille du tableau : ";
    cin >> n;

    // Vérification de validité
    if (n <= 0) {
        cout << "La taille doit être positive !" << endl;
        return 1;
    }

    // 🔹 Allocation dynamique du premier tableau
    int* tab = new int[n];

    // Lecture des nombres dans le premier tableau
    cout << "Entrez " << n << " nombres entiers :" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nombre " << i + 1 << " : ";
        cin >> tab[i];
    }

    // 🔹 Création d’un deuxième tableau pour les carrés
    int* carres = new int[n];
    for (int i = 0; i < n; i++) {
        carres[i] = tab[i] * tab[i];
    }

    // 🔹 Suppression du premier tableau
    delete[] tab;
    tab = nullptr; // bonne pratique : éviter les pointeurs "dangling"

    // 🔹 Affichage du deuxième tableau
    cout << "\nLes carres des nombres saisis sont :" << endl;
    for (int i = 0; i < n; i++) {
        cout << carres[i] << " ";
    }
    cout << endl;

    // 🔹 Suppression du second tableau
    delete[] carres;
    carres = nullptr;

    return 0;
}
