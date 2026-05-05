#include <iostream>
using namespace std;
class Compte {
private:
    int solde = 0;   // L'argent du compte
public:
    void deposer(int montant) {
        solde += montant;
    }

    void retirer(int montant) {
        solde -= montant;
    }

    void virerVers(int montant, Compte &destination) {
        solde -= montant;                // On enlève l'argent ici
        destination.solde += montant;    // On le met dans l'autre compte
    }

    void afficher() {
        cout << "Solde = " << solde << " FCFA" << endl;
    }
};

int main() {
    // 1. Créer deux comptes
    Compte A;
    Compte B;

    // 2. Déposer 50 000 dans A et 100 000 dans B
    A.deposer(50000);
    B.deposer(100000);

    // 3. Retirer 30 000 du compte B
    B.retirer(30000);

    // 4. Virement de 25 000 du compte A vers B
    A.virerVers(25000, B);

    // 5. Créer un tableau de 10 comptes
    Compte TABLE[10];

    // 6. Dépôt dans chaque compte : 200 000 + 100 000 × indice
    for (int i = 0; i < 10; i++) {
        TABLE[i].deposer(200000 + 100000 * i);
    }

    // 7. Chaque compte vire 20 000 vers le suivant
    for (int i = 0; i < 9; i++) { // jusqu'à 8 car le dernier ne peut pas envoyer
        TABLE[i].virerVers(20000, TABLE[i + 1]);
    }

    // 8. Affichage des soldes
    cout << "\n--- SOLDES DES COMPTES ---" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Compte " << i << " : ";
        TABLE[i].afficher();
    }

    return 0;
}
