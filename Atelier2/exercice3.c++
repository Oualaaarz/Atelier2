//formalisme tableau
#include <iostream>
using namespace std;

int main() {
    int tab[10];
    int i;

    // Lecture des 10 nombres
    cout << "Entrez 10 nombres entiers :" << endl;
    for (i = 0; i < 10; i++) {
        cout << "Nombre " << i + 1 << " : ";
        cin >> tab[i];
    }

    // Initialisation du plus grand et du plus petit
    int min = tab[0];
    int max = tab[0];

    // Recherche du min et du max
    for (i = 1; i < 10; i++) {
        if (tab[i] < min)
            min = tab[i];
        if (tab[i] > max)
            max = tab[i];
    }

    cout << "Le plus petit nombre est : " << min << endl;
    cout << "Le plus grand nombre est : " << max << endl;

    return 0;
}  

//« formalisme pointeur
#include <iostream>
using namespace std;

int main() {
    int tab[10];
    int *p = tab; // pointeur vers le début du tableau

    cout << "Entrez 10 nombres entiers :" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Nombre " << i + 1 << " : ";
        cin >> *(p + i); // lecture via pointeur
    }

    int min = *p;
    int max = *p;

    for (int i = 1; i < 10; i++) {
        if (*(p + i) < min)
            min = *(p + i);
        if (*(p + i) > max)
            max = *(p + i);
    }

    cout << "Le plus petit nombre est : " << min << endl;
    cout << "Le plus grand nombre est : " << max << endl;

    return 0;
}

