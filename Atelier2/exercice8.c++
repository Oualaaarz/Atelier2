#include <iostream>
#include <string>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
    // 1️⃣ Constructeur par défaut
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0;
        vitesse = 0.0;
    }

    // 2️⃣ Constructeur avec paramètres
    Voiture(string m, string mod, int a, float km, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = km;
        vitesse = v;
    }

    // 3️⃣ Méthode accelerer
    void accelerer(float valeur) {
        vitesse += valeur;
        cout << "La voiture a accelere de " << valeur << " km/h." << endl;
    }

    // 4️⃣ Méthode freiner
    void freiner(float valeur) {
        vitesse -= valeur;
        if (vitesse < 0) vitesse = 0;
        cout << "La voiture a freine de " << valeur << " km/h." << endl;
    }

    // 5️⃣ Méthode afficherInfo
    void afficherInfo() {
        cout << "Marque     : " << marque << endl;
        cout << "Modele     : " << modele << endl;
        cout << "Annee      : " << annee << endl;
        cout << "Kilometrage: " << kilometrage << " km" << endl;
        cout << "Vitesse    : " << vitesse << " km/h" << endl;
    }

    // 6️⃣ Méthode avancer
    void avancer(float distance) {
        kilometrage += distance;
        cout << "La voiture a avance de " << distance << " km." << endl;
    }

    // 7️⃣ Destructeur
    ~Voiture() {
        cout << "La voiture " << marque << " " << modele << " est detruite." << endl;
    }
};

// Programme de test
int main() {
    // Création d'une voiture avec constructeur par défaut
    Voiture v1;
    v1.afficherInfo();
    cout << endl;

    // Création d'une voiture avec constructeur paramétré
    Voiture v2("Toyota", "Corolla", 2022, 15000, 0);
    v2.afficherInfo();
    cout << endl;

    // Test des méthodes
    v2.accelerer(50);
    v2.freiner(20);
    v2.avancer(100);
    cout << endl;
    v2.afficherInfo();

    return 0;
}
