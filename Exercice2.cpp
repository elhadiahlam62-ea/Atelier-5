#include <iostream>
#include <stdexcept> 
using namespace std;

class Test {
public:
    static int tableau[];
public:
    static int division(int indice, int diviseur) {
        if (indice < 0 || indice >= 10) {
            throw std::out_of_range("Indice hors limites (doit être entre 0 et 9)");
        }
        if (diviseur == 0) {
            throw std::invalid_argument("Division par zéro interdite");
        }
        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;
    while (true) {
        cout << "Entrez l’indice de l’entier à diviser (0-9): " << endl;
        cin >> x;
        if (cin.fail()) {
            cout << "Entrée invalide pour l'indice. Arrêt du programme." << endl;
            return 1; // Arrêter en cas d'entrée invalide
        }
        cout << "Entrez le diviseur: " << endl;
        cin >> y;
        if (cin.fail()) {
            cout << "Entrée invalide pour le diviseur. Arrêt du programme." << endl;
            return 1; // Arrêter en cas d'entrée invalide
        }
        try {
            int result = Test::division(x, y);
            cout << "Le résultat de la division est: " << result << endl;
            break; // Calcul réussi, sortir de la boucle
        } catch (const std::exception& e) {
            cout << "Erreur lors du calcul : " << e.what() << endl;
            cout << "Veuillez réessayer." << endl;
            // Continuer la boucle pour redemander
        }
    }
    return 0;
}
