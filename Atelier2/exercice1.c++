#include <iostream>
using namespace std;

void compteurAppels() {
    // variable statique : elle garde sa valeur entre les appels
    static int nbAppels = 0;

    nbAppels++;  // on incrémente à chaque appel
    cout << "appel numero " << nbAppels << endl;
}

int main() {
    compteurAppels(); // appel numéro 1
    compteurAppels(); // appel numéro 2
    compteurAppels(); // appel numéro 3

    return 0;
}