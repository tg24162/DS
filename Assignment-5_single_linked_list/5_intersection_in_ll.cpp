#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

int main()
{
    LinkedList l1, l2;
    
    size_t size1, size2, size3;
    cout << "Enter sizes of linked lists befor they intersect: ";
    cin >> size1 >> size2;

    int i, j;
    cout << "Enter " << size1 << " entries for the first linked list: ";
    for (i = 0; i <= size1 - 1; i++)
    {
        cin >> j;
        l1.push_back(j);
    }

    cout << "Enter " << size2 << " entries for the second linked list: ";
    for (i = 0; i <= size2 - 1; i++)
    {
        cin >> j;
        l2.push_back(j);
    }

    cout << "Enter size of the linked list after they intsersect: ";
    cin >> size3;
    cout << "Enter " << size3 << " values: ";
    for (i = 0; i <= size3 - 1; i++)
    {
        cin >> j;
        l1.push_back(j);
        l2.intersect_push_back(l1);
    }

    l1.display();
    // l2.display();
    return 0;
}