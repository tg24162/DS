#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

int main()
{
    LinkedList l;
    l.input();

    int key;
    cout << "Enter the key you want to delete: ";
    cin >> key;
    cout << "Frequency of the key: " << l.frequency(key) << endl;
    l.pop_all(key);
    cout << "After deletion: ";
    l.display();

    return 0;
}