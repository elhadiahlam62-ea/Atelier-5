#include <iostream>


class vect {
protected: // en prévision d'une éventuelle classe dérivée
    int nelem; // nombre d'éléments
    int* adr;  // adresse zone dynamique contenant les éléments
public:
    vect(int n) : nelem(n), adr(new int[n]) {} // Constructeur : alloue la mémoire
    ~vect() { delete[] adr; } // Destructeur : libère la mémoire
    int& operator[](int i) { return adr[i]; } // Accès à un élément
};

// Classe dérivée vectok : résout les problèmes de copie et d'affectation
class vectok : public vect {
public:
    // Constructeur par défaut utilisant le constructeur de base
    vectok(int n) : vect(n) {}

    // Constructeur par copie : effectue une copie profonde
    vectok(const vectok& other) : vect(other.nelem) {
        for (int i = 0; i < nelem; ++i) {
            adr[i] = other.adr[i];
        }
    }

    // Opérateur d'affectation : effectue une copie profonde, gère l'auto-affectation
    vectok& operator=(const vectok& other) {
        if (this != &other) { // Évite l'auto-affectation
            delete[] adr; // Libère l'ancienne mémoire
            nelem = other.nelem;
            adr = new int[nelem]; // Alloue nouvelle mémoire
            for (int i = 0; i < nelem; ++i) {
                adr[i] = other.adr[i];
            }
        }
        return *this;
    }

    // Fonction membre taille : retourne la dimension du vecteur
    int taille() const {
        return nelem;
    }
};

// Programme d'essai
int main() {
    // Création d'un vecteur original
    vectok v1(5);
    for (int i = 0; i < v1.taille(); ++i) {
        v1[i] = i * 10; // Remplit avec 0, 10, 20, 30, 40
    }

    std::cout << "Vecteur original v1 : ";
    for (int i = 0; i < v1.taille(); ++i) {
        std::cout << v1[i] << " ";
    }
    std::cout << std::endl;

    // Test du constructeur par copie
    vectok v2 = v1; // Copie profonde
    std::cout << "Vecteur copié v2 (avant modification) : ";
    for (int i = 0; i < v2.taille(); ++i) {
        std::cout << v2[i] << " ";
    }
    std::cout << std::endl;

    // Modification de v2 pour vérifier l'indépendance
    v2[0] = 999;
    std::cout << "Après modification de v2[0] = 999 :" << std::endl;
    std::cout << "v1[0] = " << v1[0] << " (devrait être 0)" << std::endl;
    std::cout << "v2[0] = " << v2[0] << " (devrait être 999)" << std::endl;

    // Test de l'opérateur d'affectation
    vectok v3(3);
    v3 = v1; // Affectation profonde
    std::cout << "Vecteur v3 après affectation de v1 : ";
    for (int i = 0; i < v3.taille(); ++i) {
        std::cout << v3[i] << " ";
    }
    std::cout << std::endl;

    // Modification de v3 pour vérifier l'indépendance
    v3[1] = 777;
    std::cout << "Après modification de v3[1] = 777 :" << std::endl;
    std::cout << "v1[1] = " << v1[1] << " (devrait être 10)" << std::endl;
    std::cout << "v3[1] = " << v3[1] << " (devrait être 777)" << std::endl;

    return 0;
}
