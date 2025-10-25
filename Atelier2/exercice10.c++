#include <iostream>
using namespace std;

class Complexe {
private:
    double re;
    double im;

public:
    // Constructeur par défaut
    Complexe(double r = 0, double i = 0) : re(r), im(i) {}

    // Accesseurs
    double getRe() const { return re; }
    double getIm() const { return im; }

    // Affichage
    void afficher() const {
        cout << re;
        if (im >= 0) cout << " + " << im << "i";
        else cout << " - " << -im << "i";
    }

    // Égalité
    bool egal(const Complexe& c) const {
        return (re == c.re && im == c.im);
    }

    // Addition
    Complexe addition(const Complexe& c) const {
        return Complexe(re + c.re, im + c.im);
    }

    // Soustraction
    Complexe soustraction(const Complexe& c) const {
        return Complexe(re - c.re, im - c.im);
    }

    // Multiplication
    Complexe multiplication(const Complexe& c) const {
        double r = re * c.re - im * c.im;
        double i = re * c.im + im * c.re;
        return Complexe(r, i);
    }

    // Division
    Complexe division(const Complexe& c) const {
        double denom = c.re * c.re + c.im * c.im;
        if (denom == 0) {
            cout << "Erreur : division par zero !" << endl;
            return Complexe(0, 0);
        }
        double r = (re * c.re + im * c.im) / denom;
        double i = (im * c.re - re * c.im) / denom;
        return Complexe(r, i);
    }
};

int main() {
    double r1, i1, r2, i2;
    cout << "Entrez la partie reelle et imaginaire du premier complexe : ";
    cin >> r1 >> i1;
    cout << "Entrez la partie reelle et imaginaire du deuxieme complexe : ";
    cin >> r2 >> i2;

    Complexe c1(r1, i1);
    Complexe c2(r2, i2);

    int choix;
    do {
        cout << "\n===== Menu =====" << endl;
        cout << "1. Egalite" << endl;
        cout << "2. Addition" << endl;
        cout << "3. Soustraction" << endl;
        cout << "4. Multiplication" << endl;
        cout << "5. Division" << endl;
        cout << "0. Quitter" << endl;
        cout << "Choisissez une operation : ";
        cin >> choix;

        switch (choix) {
            case 1:
                cout << "Les complexes sont " 
                     << (c1.egal(c2) ? "egaux." : "differents.") << endl;
                break;
            case 2: {
                Complexe res = c1.addition(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            }
            case 3: {
                Complexe res = c1.soustraction(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            }
            case 4: {
                Complexe res = c1.multiplication(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            }
            case 5: {
                Complexe res = c1.division(c2);
                cout << "Resultat : "; res.afficher(); cout << endl;
                break;
            }
            case 0:
                cout << "Fin du programme." << endl;
                break;
            default:
                cout << "Choix invalide !" << endl;
        }
    } while (choix != 0);

    return 0;
}
