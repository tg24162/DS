// Assuming we need to find middle node and not middle element in the sorted order

#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

int main()
{
    LinkedList l;
    l.input();
    Node* middle = l.middleNode();
    cout << "Middle Node's data: " << middle -> data << endl;
    return 0;   
}