#include <limits>

class Node
{
public:
    int data;
    Node* next;
    Node(int value = std::numeric_limits<int>::min()) : data(value), next(NULL) {};
};

class LinkedList
{
private:
    Node* head;
    size_t size;
public:
    LinkedList() : head(NULL), size(0) {};
    
    void push_front(const int);
    void push_back(const int);
    void insert_after(const int, const int);  // inserts a node after the first occurence of the specified value
    void pop_front();
    void pop_back();
    void pop(const int);
    void findValue(const int);
    void display();

    void pop_all(const int);
    size_t frequency(const int);
    void input();
    Node* middleNode();
    void reverse();
    // void intersect_push_back(LinkedList&);
};