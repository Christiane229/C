#include <iostream>
using namespace std;

class Student {
private:
    string Nom, Prenom;
    int Notes[10];

public:
    void saisie();
    float moyenne();
    void afficher();
    bool exae_quo(Student S);
};

void Student::saisie() {
    cout << "Nom : ";
    cin >> Nom;
    cout << "Prenom : ";
    cin >> Prenom;

    cout << "Entrez les 10 notes :\n";
    for (int i = 0; i < 10; i++) {
        cin >> Notes[i];
    }
}

float Student::moyenne() {
    float s = 0;
    for (int i = 0; i < 10; i++) s += Notes[i];
    return s / 10;
}

void Student::afficher() {
    cout << "Nom : " << Nom 
         << "  Prenom : " << Prenom 
         << "  Moyenne : " << moyenne() << endl;
}

bool Student::exae_quo(Student S) {
    return moyenne() == S.moyenne();
}


int main() {
    Student A, B;

    cout << "Saisie de A :\n";
    A.saisie();

    cout << "\nSaisie de B :\n";
    B.saisie();

    cout << "\n--- Résultats ---\n";
    A.afficher();
    B.afficher();

    if (A.exae_quo(B))
        cout << "Ils ont la même moyenne.\n";
    else
        cout << "Les moyennes sont différentes.\n";

    return 0;
}
