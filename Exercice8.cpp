#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {
private:
    int* tab;          // espace dynamique
    int capacity;      // taille maximale
    int top;           // index du sommet

public:
    // Constructeur
    Stack(int size = 20) : capacity(size), top(-1) {
        if (size <= 0) throw invalid_argument("Taille invalide !");
        tab = new int[capacity];
    }

    // Constructeur par copie (autorisé)
    Stack(const Stack& other) : capacity(other.capacity), top(other.top) {
        tab = new int[capacity];
        for (int i = 0; i <= top; i++)
            tab[i] = other.tab[i];
    }

    // Operateur d'affectation interdit
    Stack& operator=(const Stack&) {
        throw runtime_error("Affectation interdite pour la classe Stack !");
    }

    // Destructeur
    ~Stack() {
        delete[] tab;
    }

    // -------- OPERATEURS DEMANDÉS ----------

    // p << n   (empiler)
    Stack& operator<<(int n) {
        if (top == capacity - 1)
            throw overflow_error("Pile pleine !");

        tab[++top] = n;
        return *this;
    }

    // p >> n   (dépiler)
    Stack& operator>>(int& n) {
        if (top == -1)
            throw underflow_error("Pile vide !");

        n = tab[top--];
        return *this;
    }

    // p++  → renvoie 1 si pleine, 0 sinon
    int operator++(int) {
        return (top == capacity - 1) ? 1 : 0;
    }

    // p--  → renvoie 1 si vide, 0 sinon
    int operator--(int) {
        return (top == -1) ? 1 : 0;
    }

    // Méthodes utilitaires
    bool isEmpty() const { return top == -1; }
    bool isFull() const { return top == capacity - 1; }
    int size() const { return top + 1; }
};
int main() {
    try {
        Stack p(5);
        int n1, n2, n3;

        p << 10 << 20 << 30;    // empile en chaîne

        p >> n1 >> n2;          // dépile en chaîne
        cout << "n1 = " << n1 << ", n2 = " << n2 << endl;

        cout << "Pile pleine ? " << (p++ ) << endl;
        cout << "Pile vide ? " << (p-- ) << endl;

        Stack q = p;            // autorisé : passage par valeur
        // p = q;               // interdit : provoque exception

    } catch (exception& e) {
        cerr << "Erreur : " << e.what() << endl;
    }
}
