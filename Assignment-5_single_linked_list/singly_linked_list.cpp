#include <iostream>
#include "singly_linked_list.hpp"

using namespace std;

void LinkedList::push_front(const int value)
{
    Node* new_node = new Node(value);
    new_node -> next = head;
    head = new_node;
    ++size;
}

void LinkedList::push_back(const int value)
{
    if (head)
    {
        Node* temp = head;
        while (temp -> next) temp = temp -> next;
        Node* new_node = new Node(value);
        new_node -> next = temp -> next;
        temp -> next = new_node;
        ++size;
    }
    else push_front(value);
}

void LinkedList::insert_after(const int searchValue, const int insertValue)
{
    if (head)
    {
        Node* temp = head;
        size_t index = 0;
        while (temp && (temp -> data != searchValue))
        {
            ++index;
            temp = temp -> next;
        }
        if (!temp) cout << searchValue << " not found in the linked list!" << endl;
        else
        {
            Node* new_node = new Node(insertValue);
            new_node -> next = temp -> next;
            temp -> next = new_node;
            cout << insertValue << " inserted after index " << index  << "." << endl;
            ++size;
        }
    }
    else cout << "Linked List is empty! Can't insert after a certain value." << endl;
}

void LinkedList::pop_front()
{
    if (head)
    {
        Node* temp = head;
        head = head -> next;
        delete temp;
        --size;
    }
    else cout << "Linked List is empty! Can't delete any further elements." << endl;
}

void LinkedList::pop_back()
{
    if (head)
    {
        Node* temp = head;
        while ((temp -> next) -> next) temp = temp -> next;
        Node* temp1 = (temp -> next) -> next;
        temp -> next = NULL;
        delete temp1;
        --size;
    }
    else cout << "Linked List is empty! Can't delete any further elements." << endl;
}

void LinkedList::pop(const int value)
{
    if (head)
    {
        Node* temp = head;
        Node* temp1;
        size_t index = 0;
        while (temp && (temp -> data != value))
        {
            ++index;
            temp1 = temp;
            temp = temp -> next;
        }
        if (!temp) cout << value << " not found in the linked list!" << endl;
        else
        {
            temp1 -> next = temp -> next;
            delete temp;
            --size;
        }
    }
    else cout << "Linked List is empty! Can't delete any further elements." << endl;
}

void LinkedList::findValue(const int value)
{
    if (head)
    {
        Node* temp = head;
        size_t index = 0;
        while (temp && (temp -> data != value))
        {
            ++index;
            temp = temp -> next;
        }
        if (!temp) cout << value << " not found in the linked list!" << endl;
        else cout << value << " found at index " << index << "." << endl;
    }
    else cout << "Linked List is empty! Can't find " << value << "." << endl;
}

void LinkedList::display()
{
    if (head)
    {
        Node* temp = head;
        while (temp)
        {
            cout << (temp -> data) << " ";
            temp = temp -> next;
        }
        cout << endl;
    }
    else cout << "Linked List is empty! Can't display any elements." << endl;
}

void LinkedList::pop_all(const int value)
{
    if (head)
    {
        Node* temp = head;
        Node* temp1 = temp;
        while (temp)
        {
            if (temp -> data == value)
            {
                if (temp == head)
                {
                    head = temp1 = temp -> next;
                    temp = head;
                }
                else
                {
                    temp1 -> next = temp -> next;
                    temp = temp -> next;
                }
            }
            else
            {
                temp1 = temp;
                temp = temp -> next;
            }
        }
        size -= frequency(value);
    }
    else cout << "Linked List is empty! Can't delete any further elements." << endl;
}

size_t LinkedList::frequency(const int value)
{
    if (head)
    {
        size_t freq = 0;
        Node* temp = head;
        while (temp)
        {
            if (temp -> data == value) ++freq;
            temp = temp -> next;
        }
        return freq;
    }
    else return 0;
}

void LinkedList::input()
{
    size_t n;
    int value;
    cout << "Enter number of elements to push into the linked list: ";
    cin >> n;
    cout << "Enter the elements: ";
    while (n--)
    {
        cin >> value;
        push_back(value);
    }
}

Node* LinkedList::middleNode()
{
    if (head)
    {
        Node* temp = head;
        size_t i;
        for (i = 0; i <= size / 2 - 1; i++) temp = temp -> next;
        return temp;
    }
    else
    {
        cout << "Linked List is empty! Can't find middle node." << endl;
        return NULL;
    }
}

void LinkedList::reverse()
{
    Node *prev, *curr, *nxt;
    prev = head;
    curr = prev -> next;
    nxt = curr -> next;
    while (nxt)
    {
        curr -> next = prev;
        if (prev == head) prev -> next = NULL;
        prev = curr;
        curr = nxt;
        nxt = nxt -> next;
    }
    curr -> next = prev;
    head = curr;
}
/*
void LinkedList::intersect_push_back(LinkedList& l)
{
    Node* temp = l.head;
    while (temp -> next) temp = temp -> next;
    Node* temp1 = head;
    while (temp1 -> next) temp1 = temp1 -> next;
    temp1 -> next = temp;
}
*/