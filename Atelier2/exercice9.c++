#include <iostream>
#include <cmath>
using namespace std;

class vecteur3d {
private:
    float x, y, z;

public:
    // 🔹 Constructeur avec valeurs par défaut
    vecteur3d(float a = 0, float b = 0, float c = 0) : x(a), y(b), z(c) {}

    // 🔹 Fonction d'affichage
    void afficher() const {
        cout << "(" << x << ", " << y << ", " << z << ")";
    }

    // 🔹 Somme de deux vecteurs (retour par valeur)
    vecteur3d somme(const vecteur3d& v) const {
        return vecteur3d(x + v.x, y + v.y, z + v.z);
    }

    // 🔹 Produit scalaire
    float produitScalaire(const vecteur3d& v) const {
        return x * v.x + y * v.y + z * v.z;
    }

    // 🔹 Vérifier si deux vecteurs ont les mêmes composantes
    bool coincide(const vecteur3d& v) const {
        return (x == v.x) && (y == v.y) && (z == v.z);
    }

    // 🔹 Norme du vecteur
    float norme() const {
        return sqrt(x*x + y*y + z*z);
    }

    // 🔹 Normax : retour par valeur
    static vecteur3d normax_valeur(const vecteur3d& v1, const vecteur3d& v2) {
        return (v1.norme() >= v2.norme()) ? v1 : v2;
    }

    // 🔹 Normax : retour par adresse
    static void normax_adresse(const vecteur3d* v1, const vecteur3d* v2, vecteur3d* resultat) {
        if (v1->norme() >= v2->norme())
            *resultat = *v1;
        else
            *resultat = *v2;
    }

    // 🔹 Normax : retour par référence
    static vecteur3d& normax_reference(vecteur3d& v1, vecteur3d& v2) {
        return (v1.norme() >= v2.norme()) ? v1 : v2;
    }
};

// 🔹 Programme de test
int main() {
    vecteur3d v1(1, 2, 3);
    vecteur3d v2(4, 0, -1);

    cout << "v1 = "; v1.afficher(); cout << endl;
    cout << "v2 = "; v2.afficher(); cout << endl;

    // Somme
    vecteur3d v3 = v1.somme(v2);
    cout << "Somme de v1 et v2 = "; v3.afficher(); cout << endl;

    // Produit scalaire
    cout << "Produit scalaire = " << v1.produitScalaire(v2) << endl;

    // Vérification coincide
    cout << "v1 et v2 sont identiques ? " << (v1.coincide(v2) ? "Oui" : "Non") << endl;

    // Normes
    cout << "Norme de v1 = " << v1.norme() << endl;
    cout << "Norme de v2 = " << v2.norme() << endl;

    // Normax - retour par valeur
    vecteur3d vmax1 = vecteur3d::normax_valeur(v1, v2);
    cout << "Vecteur avec norme max (valeur) = "; vmax1.afficher(); cout << endl;

    // Normax - retour par adresse
    vecteur3d vmax2;
    vecteur3d::normax_adresse(&v1, &v2, &vmax2);
    cout << "Vecteur avec norme max (adresse) = "; vmax2.afficher(); cout << endl;

    // Normax - retour par référence
    vecteur3d& vmax3 = vecteur3d::normax_reference(v1, v2);
    cout << "Vecteur avec norme max (reference) = "; vmax3.afficher(); cout << endl;

    return 0;
}