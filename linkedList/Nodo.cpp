#include <iostream>

struct Nodo{
    int dato;           // Valor que almacena el nodo
    Nodo* next;    // Puntero al siguiente nodo
    Nodo(int valor) {
        dato = valor;
        next = nullptr;
    }

};

int main() {
    Nodo* nodo1 = new Nodo(10);
    Nodo* nodo2 = new Nodo(20);
    Nodo* nodo3 = new Nodo(30);

    nodo1->next = nodo2; 
    nodo2->next = nodo3; 

    
    Nodo* actual = nodo1;
    while (actual != nullptr) {
        std::cout << actual->dato << " -> ";
        actual = actual->next; 
    }
    std::cout << "fin yama" << std::endl;

    delete nodo1;
    delete nodo2;
    delete nodo3;

    return 0;
}