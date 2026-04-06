#include <iostream>
#include "SinglyLinkedList.h"

int main() {
    SinglyLinkedList list;
    list._insert_head("Nodo A");
    list._insert_head("Nodo B");
    list._insert_head("Nodo C");
    list._insert_head("Nodo D");

    //list._print();

    // Insertar en cualquier posicion
    list._insert(1, "test");

    list._print();

    return 0;
}