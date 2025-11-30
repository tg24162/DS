#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

int main()
{
    LinkedList l;
    l.input();
    l.reverse();
    cout << "Reversed linked list: ";
    l.display();
    return 0;   
}