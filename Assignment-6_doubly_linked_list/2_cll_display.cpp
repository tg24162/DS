#include <iostream>
#include "linked_lists.hpp"

using namespace std;

int main() {
    CircularLinkedList cll;

    // Input: 20 -> 100 -> 40 -> 80 -> 60
    cll.insertBack(20);
    cll.insertBack(100);
    cll.insertBack(40);
    cll.insertBack(80);
    cll.insertBack(60);

    cout << "Circular Linked List (Head repeated at end): ";
    cll.displayWithHeadRepeated();

    return 0;
}
