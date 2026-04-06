#include "SinglyLinkedList.h"

#include <iostream>

// Sintaxis Clase::Funcion
SinglyLinkedList::SinglyLinkedList() { // Constructor de la lista
    head = nullptr;
}

void SinglyLinkedList::_insert(int pos, std::string value) {
    // Necesito recorrer la lista, crear el nodo (valor, nodo.before, nodo.after)
    nodeSLL* newNode = new nodeSLL();
    newNode->data = value;
    newNode->pointer_to_the_next_node = nullptr;

    if (pos == 0) {
        newNode->pointer_to_the_next_node = head;
        head = newNode;
        return;
    }

    nodeSLL* current = head;

    for (int i = 0; i < pos - 1 && current != nullptr; i++) { // Se mueve al nodo anterior
        current = current->pointer_to_the_next_node;
    }

    if (current == nullptr) {
        std::cout << "Posicion invalida\n";
        delete newNode;
        return;
    }

    newNode->pointer_to_the_next_node = current->pointer_to_the_next_node;
    current->pointer_to_the_next_node = newNode;
}

void SinglyLinkedList::_insert_head(std::string value) {
    // Estructura correcta [crear -> configurar -> conectar]
    nodeSLL* newNode = new nodeSLL(); // Crea el nodo
    newNode->data = value;// Valor
    newNode->pointer_to_the_next_node = head;// Puntero a next
    head = newNode; // Head apuntando al nuevo nodo
}

void SinglyLinkedList::_print() {
    nodeSLL* current = head;

    while (current != nullptr) {
        std::cout << current->pointer_to_the_next_node << " - ";
        std::cout << current->data << " ";
        current = current->pointer_to_the_next_node;
        std::cout << std::endl;
    }
}

nodeSLL* SinglyLinkedList::getHead() {
    return head;
}