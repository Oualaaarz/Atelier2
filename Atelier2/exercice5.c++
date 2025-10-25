#include <iostream>
using namespace std;

int main() {
    // 1️⃣ Déclaration d’un entier
    int a =30 ;

    // 2️⃣ Déclaration d’une référence vers cet entier
    int& ref_a = a;

    // 3️⃣ Déclaration d’un pointeur vers cet entier
    int* p_a = &a;

    // 4️⃣ Affichage des informations
    cout << "Valeur de a        : " << a << endl;
    cout << "Adresse de a       : " << &a << endl;

    cout << "\nValeur de ref_a    : " << ref_a << endl;
    cout << "Adresse de ref_a   : " << &ref_a << endl;

    cout << "\nValeur de p_a (adresse stockée) : " << p_a << endl;
    cout << "Adresse de p_a     : " << &p_a << endl;
    cout << "Valeur pointée par p_a : " << *p_a << endl;

    return 0;
}