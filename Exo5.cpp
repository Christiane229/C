#include <iostream>
using namespace std;

// ====================== Classe Etudiant ======================
class Etudiant {
private:
    string nom, prenom;
    float tabnotes[10];

public:
    void saisie() {
        cout << "Nom : ";
        cin >> nom;
        cout << "Prenom : ";
        cin >> prenom;

        cout << "Entrez les 10 notes : ";
        for(int i = 0; i < 10; i++) {
            cin >> tabnotes[i];
        }
    }

    void affichage() {
        cout << "\nNom : " << nom << endl;
        cout << "Prenom : " << prenom << endl;

        cout << "Notes : ";
        for(int i = 0; i < 10; i++) {
            cout << tabnotes[i] << " ";
        }
        cout << endl;
        cout << "Moyenne : " << moyenne() << endl;
        cout << "Admis : " << (admis() ? "Oui" : "Non") << endl;
    }

    float moyenne() {
        float s = 0;
        for(int i = 0; i < 10; i++) s += tabnotes[i];
        return s / 10;
    }

    int admis() {
        return (moyenne() >= 10) ? 1 : 0;
    }

    int exae_quo(Etudiant E) {
        return (moyenne() == E.moyenne()) ? 1 : 0;
    }
};

// ====================== Classe Etudiant_en_Maitrise ======================
class Etudiant_en_Maitrise : public Etudiant {
private:
    float note_memoire;

public:
    void saisie() {
        Etudiant::saisie();   // saisie des notes normales
        cout << "Note du mémoire : ";
        cin >> note_memoire;
    }

    void affichage() {
        Etudiant::affichage();
        cout << "Note mémoire : " << note_memoire << endl;
        cout << "Admis mémoire : " << (admis() ? "Oui" : "Non") << endl;
    }

    float moyenne() {
        return (Etudiant::moyenne() + note_memoire) / 2; // moyenne générale
    }
    int admis() {
        return (Etudiant::moyenne() >= 10 && note_memoire >= 10) ? 1 : 0;
    }
    int exae_quo(Etudiant_en_Maitrise E) {
        return (moyenne() == E.moyenne() && note_memoire == E.note_memoire) ? 1 : 0;
    }
};
// ====================== Programme principal ======================
int main() {
    cout << "==== Etudiant ====" << endl;
    Etudiant E1;
    E1.saisie();
    E1.affichage();
    cout << "\n==== Etudiant en Maitrise ====" << endl;
    Etudiant_en_Maitrise M1;
    M1.saisie();
    M1.affichage();
    // Exemple exae_quo
    cout << "\nVerification exae_quo entre deux etudiants :" << endl;
    Etudiant E2;
    E2.saisie();
    cout << "Exae_quo E1 et E2 : " << (E1.exae_quo(E2) ? "Oui" : "Non") << endl;
    return 0;
}
