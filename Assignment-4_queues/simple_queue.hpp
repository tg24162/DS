#define MAX_SIZE 5

class Queue
{
private:
    int front, rear;
    int arr[MAX_SIZE];
public:
    Queue() : front(-1), rear(-1) {};
    bool isEmpty();
    bool isFull();
    void enqueue(const int);
    void dequeue();
    void display();
    int peek();
};