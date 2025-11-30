#include <iostream>
#include "linked_lists.hpp"

using namespace std;

int main() {
    // Doubly Linked List Size
    DoublyLinkedList dll;
    dll.insertBack(10);
    dll.insertBack(20);
    dll.insertBack(30);
    
    cout << "Doubly Linked List: ";
    dll.display();
    cout << "Size of Doubly Linked List: " << dll.getSize() << endl;

    cout << "------------------------" << endl;

    // Circular Linked List Size
    CircularLinkedList cll;
    cll.insertBack(5);
    cll.insertBack(15);
    cll.insertBack(25);
    cll.insertBack(35);

    cout << "Circular Linked List: ";
    cll.display();
    cout << "Size of Circular Linked List: " << cll.getSize() << endl;

    return 0;
}
