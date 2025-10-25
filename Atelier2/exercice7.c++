#include <iostream>
using namespace std;

// Fonction pour échanger deux caractères
void echanger(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
}

// Fonction récursive pour générer les permutations
void permuter(char str[], int debut, int fin) {
    if (debut == fin) {
        cout << str << endl;  // cas de base : afficher la permutation
    } else {
        for (int i = debut; i <= fin; i++) {
            echanger(str[debut], str[i]);      // échanger le caractère courant
            permuter(str, debut + 1, fin);     // appel récursif pour le reste
            echanger(str[debut], str[i]);      // backtracking : remettre en place
        }
    }
}

int main() {
    char str[100];

    cout << "Entrez une chaine de caracteres : ";
    cin >> str;

    // Calcul manuel de la longueur
    int longueur = 0;
    while (str[longueur] != '\0') longueur++;

    cout << "\nToutes les permutations possibles :\n";
    permuter(str, 0, longueur - 1);

    return 0;
}
