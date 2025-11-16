#include <iostream>
#include <set>
#include <vector>
#include <list>
#include <algorithm> 

// Exercice 1 : Créer un set<int> et le remplir avec les entiers de 1 à 100
std::set<int> createSet() {
    std::set<int> s;
    for (int i = 1; i <= 100; ++i) {
        s.insert(i);
    }
    return s;
}

// Exercice 2 : Fonction de recherche dans un set<int>
bool contains(const std::set<int>& s, int val) {
    return s.find(val) != s.end();
}

// Exercice 3 : Fonction modifiée prenant deux itérateurs de set<int> (début et fin) et la valeur à rechercher
bool contains(std::set<int>::iterator begin, std::set<int>::iterator end, int val) {
    return std::find(begin, end, val) != end;
}

// Exercice 4 : Fonction template pour rechercher avec n'importe quel type d'itérateur
template<typename Iter>
bool contains(Iter begin, Iter end, const typename std::iterator_traits<Iter>::value_type& val) {
    return std::find(begin, end, val) != end;
}

int main() {
    // Exercice 1 : Création et remplissage du set
    std::set<int> mySet = createSet();
    std::cout << "Set créé avec les entiers de 1 à 100." << std::endl;

    // Test de la fonction de l'exercice 2
    std::cout << "Recherche de 50 dans le set : " << (contains(mySet, 50) ? "Trouvé" : "Non trouvé") << std::endl;
    std::cout << "Recherche de 150 dans le set : " << (contains(mySet, 150) ? "Trouvé" : "Non trouvé") << std::endl;

    // Test de la fonction de l'exercice 3 (avec itérateurs du set)
    std::cout << "Recherche de 25 avec itérateurs du set : " << (contains(mySet.begin(), mySet.end(), 25) ? "Trouvé" : "Non trouvé") << std::endl;

    // Exercice 4 : Exemples d'appels sur différents conteneurs

    // Exemple 1 : Vecteur de string
    std::vector<std::string> vecStr = {"apple", "banana", "cherry"};
    std::cout << "Recherche de 'banana' dans le vecteur de string : " << (contains(vecStr.begin(), vecStr.end(), "banana") ? "Trouvé" : "Non trouvé") << std::endl;

    // Exemple 2 : Liste d'entiers
    std::list<int> listInt = {10, 20, 30, 40};
    std::cout << "Recherche de 20 dans la liste d'entiers : " << (contains(listInt.begin(), listInt.end(), 20) ? "Trouvé" : "Non trouvé") << std::endl;

    // Exemple 3 : Tableau classique de float
    float arrFloat[] = {1.1f, 2.2f, 3.3f, 4.4f};
    std::cout << "Recherche de 2.2f dans le tableau de float : " << (contains(arrFloat, arrFloat + 4, 2.2f) ? "Trouvé" : "Non trouvé") << std::endl;

    return 0;
}
