#include <iostream>
#include "simple_queue.hpp"
#include <limits>

using namespace std;

bool Queue::isEmpty()
{
    return (front == -1 || front > rear);
}

bool Queue::isFull()
{
    return (rear - front == MAX_SIZE - 1);
}

void Queue::enqueue(const int value)
{
    if (isFull()) cout << "Queue is full! Can't add more elements!" << endl;
    else if (isEmpty())
    {
        front = rear = 0;
        arr[front] = value;
    }
    else
    {
        ++rear;
        arr[rear] = value;
    }
}

void Queue::dequeue()
{
    if (isEmpty()) cout << "Queue is empty! Can't remove any more elements." << endl;
    else ++front;
}

void Queue::display()
{
    if (!isEmpty())
    {
        size_t i;
        for (i = front; i <= rear; i++) cout << arr[i] << " ";
        cout << endl;
    }
    else cout << "Queue is empty! Can't display any elements." << endl;
}

int Queue::peek()
{
    if (!isEmpty()) return arr[front];
    else
    {
        cout << "Queue is empty! Can't fetch the front element." << endl;
        return numeric_limits<int>::min();
    }
}