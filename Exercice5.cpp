#include <iostream>

// Template de fonction pour calculer le carré d'une valeur de type quelconque
template <typename T>
T square(T value) {
    return value * value;
}

int main() {
    // Exemples d'utilisation de la template avec différents types
    int intValue = 5;
    double doubleValue = 3.5;
    float floatValue = 2.0f;

    std::cout << "Carré de " << intValue << " (int) : " << square(intValue) << std::endl;
    std::cout << "Carré de " << doubleValue << " (double) : " << square(doubleValue) << std::endl;
    std::cout << "Carré de " << floatValue << " (float) : " << square(floatValue) << std::endl;

    return 0;
}