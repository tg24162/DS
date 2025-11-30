#include <iostream>
#include "circular_queue.hpp"
#include <limits>

using namespace std;

bool Queue::isEmpty()
{
    return (front == -1);
}

bool Queue::isFull()
{
    return (front == (rear + 1) % MAX_SIZE);
}

void Queue::enqueue(const int value)
{
    if (isFull()) cout << "Queue is full! Can't add more elements!" << endl;
    else if (isEmpty())
    {
        front = rear = 0;
        arr[front] = value;
        ++size;
    }
    else
    {
        rear = (rear + 1) % MAX_SIZE;
        arr[rear] = value;
        ++size;
    }
}

void Queue::dequeue()
{
    if (isEmpty()) cout << "Queue is empty! Can't remove any more elements." << endl;
    else if (front == rear) front = rear = -1;
    else
    {
        front = (front + 1) % MAX_SIZE;
        --size;
    }
}

void Queue::display()
{
    if (!isEmpty())
    {
        size_t i, count;
        for (i = front, count = 0; count <= size - 1; i = (i + 1) % MAX_SIZE, count++) cout << arr[i] << " ";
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