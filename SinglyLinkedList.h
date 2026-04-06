//
// Se define que existe pero no como funciona
//

#ifndef INDIVIDUALS_GAME_SINGLYLINKEDLIST_H // Header Guard (Evita que se incluya mas de una vez)
#define INDIVIDUALS_GAME_SINGLYLINKEDLIST_H
#include <string>

// Estructura de UN NODO de SinglyLinkedList (Se puede reutilizar, no es anonima)
struct nodeSLL{
    std::string data;
    nodeSLL *pointer_to_the_next_node; // Puntero a la estructura en si misma
};
// Visualmente: [value | next] -> [value | next] -> [value | next] -> nullptr

// Estrcutra de un nodo de SinglyLinkedList (Es anonima, es para un tipo especifico de dato, no se puede reutilizar)
/* struct {
    int value;
    struct Node* head;
} nodeSLL_anonymous; */

class SinglyLinkedList {
private:
    nodeSLL *head;

public:
    SinglyLinkedList();
    void _insert(int pos, std::string data);
    void _insert_head(std::string value);
    void _insert_tail();

    void _delete(int pos);
    void _delete_head();
    void _delete_tail();

    void _print();

    nodeSLL* getHead();
};


#endif //INDIVIDUALS_GAME_SINGLYLINKEDLIST_H