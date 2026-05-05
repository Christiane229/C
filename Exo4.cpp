#include <iostream>
using namespace std;
class Rectangle {
private:
    int largeur, hauteur;
public:
    Rectangle(int L, int H) : largeur(L), hauteur(H) {}
    int perimetre() {
        return 2 * (largeur + hauteur);
    }
    int surface() {
        return largeur * hauteur;
    }
    void afficher() {
        // Ligne du haut
        for(int i = 0; i < largeur; i++) cout << "* ";
        cout << endl;
        // Milieu
        for(int i = 0; i < hauteur - 2; i++) {
            cout << "* ";
            for(int j = 0; j < largeur - 2; j++) cout << "  ";
            cout << "* " << endl;
        }
        // Ligne du bas
        if (hauteur > 1) {
            for(int i = 0; i < largeur; i++) cout << "* ";
            cout << endl;
        }
    }
};
int main() {
    int L, H;
    cout << "Entrer la largeur : ";
    cin >> L;
    cout << "Entrer la hauteur : ";
    cin >> H;
    Rectangle R(L, H);
    cout << "\nAffichage du rectangle :\n";
    R.afficher();
    cout << "\nPerimetre : " << R.perimetre() << endl;
    cout << "Surface   : " << R.surface() << endl;
    return 0;
}
