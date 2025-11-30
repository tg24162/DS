#define MAX_SIZE 5

class Queue
{
private:
    int front, rear;
    int arr[MAX_SIZE];
    size_t size;
public:
    Queue() : front(-1), rear(-1), size(0) {};
    bool isEmpty();
    bool isFull();
    void enqueue(const int);
    void dequeue();
    void display();
    int peek();
};