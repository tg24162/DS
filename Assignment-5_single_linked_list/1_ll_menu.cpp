#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

int main()
{
    /* DEMO:
    LinkedList l1;
    l1.push_back(1);
    l1.push_back(2);
    l1.push_back(3);
    l1.display();

    l1.push_front(10);
    l1.push_back(20);
    l1.push_front(30);
    l1.display();
    
    l1.insert_after(5, 101);
    l1.insert_after(2, 101);
    l1.display();

    l1.pop(1);
    l1.pop_back();
    l1.pop_front();
    l1.display();

    l1.findValue(101);
    */

    LinkedList l;

    cout << "\n........Menu-driven Linked List........" << endl;
    cout << "1. Press 1 for displaying." << endl;
    cout << "2. Press 2 for insertion at beginning." << endl;
    cout << "3. Press 3 for insertion at end." << endl;
    cout << "4. Press 4 for insertion after a certain value." << endl;
    cout << "5. Press 5 for deletion at beginning." << endl;
    cout << "6. Press 6 for deletion at end." << endl;
    cout << "7. Press 7 for deleting a particular value." << endl;
    cout << "8. Press 8 for searching a particular value." << endl;
    cout << "9. Press 9 for exiting." << endl;
    cout << "100. Press 100 for displaying this menu." << endl;

    int com;
    do
    {
        cout << "\nEnter a command from the above menu: ";
        cin >> com;
        int value;
        switch(com)
        {
            case 1:
                l.display();
                break;
            case 2:
                cout << "Enter a value to be inserted: "; cin >> value;
                l.push_front(value);
                break;
            case 3:
                cout << "Enter a value to be inserted: "; cin >> value;
                l.push_back(value);
                break;
            case 4:
                int svalue, ivalue;
                cout << "Enter a value to be inserted: "; cin >> ivalue;
                cout << "Enter the value to be inserted after: "; cin >> svalue;
                l.insert_after(svalue, ivalue);
                break;
            case 5:
                l.pop_front();
                break;
            case 6:
                l.pop_back();
                break;
            case 7:
                cout << "Enter a value to be deleted: "; cin >> value;
                l.pop(value);
                break;
            case 8:
                cout << "Enter the value you want to search for: "; cin >> value;
                l.findValue(value);
                break;
            case 9:
                break;
            case 100:
                cout << "\n........Menu-driven Linked List........" << endl;
                cout << "1. Press 1 for displaying." << endl;
                cout << "2. Press 2 for insertion at beginning." << endl;
                cout << "3. Press 3 for insertion at end." << endl;
                cout << "4. Press 4 for insertion after a certain value." << endl;
                cout << "5. Press 5 for deletion at beginning." << endl;
                cout << "6. Press 6 for deletion at end." << endl;
                cout << "7. Press 7 for deleting a particular value." << endl;
                cout << "8. Press 8 for searching a particular value." << endl;
                cout << "9. Press 9 for exiting." << endl;
                cout << "100. Press 100 for displaying this menu." << endl;
                break;
            default:
                cout << "Ivalid command number!" << endl;
                break;
        }
    } while (com != 9);
    return 0;
}