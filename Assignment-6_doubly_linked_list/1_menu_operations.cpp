#include <iostream>
#include "linked_lists.hpp"

using namespace std;

void menuDLL() {
    DoublyLinkedList dll;
    int choice, val, target;

    do {
        cout << "\n--- Doubly Linked List Operations ---" << endl;
        cout << "1. Insert at Front" << endl;
        cout << "2. Insert at Back" << endl;
        cout << "3. Insert After Node" << endl;
        cout << "4. Insert Before Node" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Search Node" << endl;
        cout << "7. Display" << endl;
        cout << "0. Back to Main Menu" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                dll.insertFront(val);
                break;
            case 2:
                cout << "Enter value to insert: ";
                cin >> val;
                dll.insertBack(val);
                break;
            case 3:
                cout << "Enter target node value: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> val;
                dll.insertAfter(target, val);
                break;
            case 4:
                cout << "Enter target node value: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> val;
                dll.insertBefore(target, val);
                break;
            case 5:
                cout << "Enter value to delete: ";
                cin >> val;
                dll.deleteNode(val);
                break;
            case 6:
                cout << "Enter value to search: ";
                cin >> val;
                if (dll.search(val)) cout << "Node found." << endl;
                else cout << "Node not found." << endl;
                break;
            case 7:
                cout << "List: ";
                dll.display();
                break;
            case 0:
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);
}

void menuCLL() {
    CircularLinkedList cll;
    int choice, val, target;

    do {
        cout << "\n--- Circular Linked List Operations ---" << endl;
        cout << "1. Insert at Front" << endl;
        cout << "2. Insert at Back" << endl;
        cout << "3. Insert After Node" << endl;
        cout << "4. Insert Before Node" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Search Node" << endl;
        cout << "7. Display" << endl;
        cout << "0. Back to Main Menu" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                cll.insertFront(val);
                break;
            case 2:
                cout << "Enter value to insert: ";
                cin >> val;
                cll.insertBack(val);
                break;
            case 3:
                cout << "Enter target node value: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> val;
                cll.insertAfter(target, val);
                break;
            case 4:
                cout << "Enter target node value: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> val;
                cll.insertBefore(target, val);
                break;
            case 5:
                cout << "Enter value to delete: ";
                cin >> val;
                cll.deleteNode(val);
                break;
            case 6:
                cout << "Enter value to search: ";
                cin >> val;
                if (cll.search(val)) cout << "Node found." << endl;
                else cout << "Node not found." << endl;
                break;
            case 7:
                cout << "List: ";
                cll.display();
                break;
            case 0:
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);
}

int main() {
    int choice;
    do {
        cout << "\n=== Main Menu ===" << endl;
        cout << "1. Doubly Linked List Operations" << endl;
        cout << "2. Circular Linked List Operations" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                menuDLL();
                break;
            case 2:
                menuCLL();
                break;
            case 0:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);

    return 0;
}
