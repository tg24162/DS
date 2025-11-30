#include <iostream>
#include "circular_queue.hpp"

using namespace std;

int main()
{
    Queue q;
    cout << "\n........Menu-driven Circular Queue........" << endl;
    cout << "1. Press 1 for displaying." << endl;
    cout << "2. Press 2 for enqueueing." << endl;
    cout << "3. Press 3 for dequeueing." << endl;
    cout << "4. Press 4 for peek." << endl;
    cout << "5. Press 5 for checking empty queue." << endl;
    cout << "6. Press 6 for checking full queue." << endl;
    cout << "7. Press 7 for exiting." << endl;
    cout << "100. Press 100 for displaying this menu." << endl;

    unsigned short int comm;
    do
    {
        cout << "\nEnter the command from the above menu: ";
        cin >> comm;

        switch(comm)
        {
            case 1:
                q.display();
                break;
            case 2:
                int value;
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 3:
                q.dequeue();
                break;
            case 4:
                q.peek();
                break;
            case 5:
                if (q.isEmpty()) cout << "Queue is empty!" << endl;
                else cout << "Queue is not empty." << endl;
                break;
            case 6:
                if (q.isFull()) cout << "Queue is full!" << endl;
                else cout << "Queue is not full." << endl;
                break;
            case 7:
                break;
            case 100:
                cout << "\n........Menu-driven Simple Queue........" << endl;
                cout << "1. Press 1 for displaying." << endl;
                cout << "2. Press 2 for enqueueing." << endl;
                cout << "3. Press 3 for dequeueing." << endl;
                cout << "4. Press 4 for peek." << endl;
                cout << "5. Press 5 for checking empty queue." << endl;
                cout << "6. Press 6 for checking full queue." << endl;
                cout << "7. Press 7 for exiting." << endl;
                cout << "100. Press 100 for displaying this menu." << endl;
                break;
            default:
                cout << "Inavlid command number!" << endl;
                break;
        }
    } while (comm != 7);

    return 0;
}