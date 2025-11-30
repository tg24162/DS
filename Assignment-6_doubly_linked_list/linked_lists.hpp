#ifndef LINKED_LISTS_HPP
#define LINKED_LISTS_HPP

#include <iostream>

// --- Doubly Linked List ---

struct NodeDLL {
    int data;
    NodeDLL* prev;
    NodeDLL* next;

    NodeDLL(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    NodeDLL* head;
    NodeDLL* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    ~DoublyLinkedList() {
        NodeDLL* current = head;
        while (current) {
            NodeDLL* next = current->next;
            delete current;
            current = next;
        }
    }

    // Insertion
    void insertFront(int val) {
        NodeDLL* newNode = new NodeDLL(val);
        if (!head) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    void insertBack(int val) {
        NodeDLL* newNode = new NodeDLL(val);
        if (!tail) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void insertAfter(int target, int val) {
        NodeDLL* current = head;
        while (current && current->data != target) {
            current = current->next;
        }
        if (current) {
            NodeDLL* newNode = new NodeDLL(val);
            newNode->next = current->next;
            newNode->prev = current;
            if (current->next) {
                current->next->prev = newNode;
            } else {
                tail = newNode; // Updating tail if inserted at end
            }
            current->next = newNode;
        } else {
            std::cout << "Node with value " << target << " not found." << std::endl;
        }
    }

    void insertBefore(int target, int val) {
        NodeDLL* current = head;
        while (current && current->data != target) {
            current = current->next;
        }
        if (current) {
            NodeDLL* newNode = new NodeDLL(val);
            newNode->prev = current->prev;
            newNode->next = current;
            if (current->prev) {
                current->prev->next = newNode;
            } else {
                head = newNode; // Updating head if inserted at beginning
            }
            current->prev = newNode;
        } else {
            std::cout << "Node with value " << target << " not found." << std::endl;
        }
    }

    // Deletion
    void deleteNode(int val) {
        NodeDLL* current = head;
        while (current && current->data != val) {
            current = current->next;
        }
        if (!current) {
            std::cout << "Node with value " << val << " not found." << std::endl;
            return;
        }

        if (current->prev) {
            current->prev->next = current->next;
        } else {
            head = current->next; // Deleting head
        }

        if (current->next) {
            current->next->prev = current->prev;
        } else {
            tail = current->prev; // Deleting tail
        }

        delete current;
        std::cout << "Node " << val << " deleted." << std::endl;
    }

    // Search
    bool search(int val) {
        NodeDLL* current = head;
        while (current) {
            if (current->data == val) return true;
            current = current->next;
        }
        return false;
    }

    // Display
    void display() {
        NodeDLL* current = head;
        if (!current) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        while (current) {
            std::cout << current->data << " ";
            current = current->next;
        }
        std::cout << std::endl;
    }

    // Size
    int getSize() {
        int count = 0;
        NodeDLL* current = head;
        while (current) {
            count++;
            current = current->next;
        }
        return count;
    }

    // Palindrome Check (Helper for Q4)
    // Assumes data is char (casted to int for storage) or int
    bool isPalindrome() {
        if (!head) return true;
        NodeDLL* start = head;
        NodeDLL* end = tail;

        while (start != end && start->prev != end) { // Check for crossing or meeting
             if (start->data != end->data) return false;
             start = start->next;
             end = end->prev;
        }
        return true;
    }
    
    // For manual construction if needed
    void appendChar(char c) {
        insertBack((int)c);
    }
};

// --- Circular Linked List ---

struct NodeCLL {
    int data;
    NodeCLL* next;

    NodeCLL(int val) : data(val), next(nullptr) {}
};

class CircularLinkedList {
private:
    NodeCLL* head;

public:
    CircularLinkedList() : head(nullptr) {}

    ~CircularLinkedList() {
        if (!head) return;
        NodeCLL* current = head->next;
        while (current != head) {
            NodeCLL* next = current->next;
            delete current;
            current = next;
        }
        delete head;
    }

    // Insertion
    void insertFront(int val) {
        NodeCLL* newNode = new NodeCLL(val);
        if (!head) {
            head = newNode;
            newNode->next = head;
        } else {
            NodeCLL* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
            head = newNode;
        }
    }

    void insertBack(int val) {
        NodeCLL* newNode = new NodeCLL(val);
        if (!head) {
            head = newNode;
            newNode->next = head;
        } else {
            NodeCLL* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }
    
    void insertAfter(int target, int val) {
        if (!head) {
             std::cout << "List is empty." << std::endl;
             return;
        }
        NodeCLL* current = head;
        do {
            if (current->data == target) {
                NodeCLL* newNode = new NodeCLL(val);
                newNode->next = current->next;
                current->next = newNode;
                return;
            }
            current = current->next;
        } while (current != head);
        std::cout << "Node with value " << target << " not found." << std::endl;
    }

    void insertBefore(int target, int val) {
         if (!head) {
             std::cout << "List is empty." << std::endl;
             return;
        }
        
        if (head->data == target) {
            insertFront(val);
            return;
        }

        NodeCLL* current = head;
        do {
            if (current->next->data == target) {
                NodeCLL* newNode = new NodeCLL(val);
                newNode->next = current->next;
                current->next = newNode;
                return;
            }
            current = current->next;
        } while (current->next != head);
         std::cout << "Node with value " << target << " not found." << std::endl;
    }


    // Deletion
    void deleteNode(int val) {
        if (!head) {
             std::cout << "List is empty." << std::endl;
             return;
        }

        // If head is the node to delete
        if (head->data == val) {
            if (head->next == head) { // Only one node
                delete head;
                head = nullptr;
            } else {
                NodeCLL* temp = head;
                while (temp->next != head) {
                    temp = temp->next;
                }
                NodeCLL* toDelete = head;
                temp->next = head->next;
                head = head->next;
                delete toDelete;
            }
            std::cout << "Node " << val << " deleted." << std::endl;
            return;
        }

        NodeCLL* current = head;
        do {
            if (current->next->data == val) {
                NodeCLL* toDelete = current->next;
                current->next = toDelete->next;
                delete toDelete;
                std::cout << "Node " << val << " deleted." << std::endl;
                return;
            }
            current = current->next;
        } while (current->next != head);

        std::cout << "Node with value " << val << " not found." << std::endl;
    }

    // Search
    bool search(int val) {
        if (!head) return false;
        NodeCLL* current = head;
        do {
            if (current->data == val) return true;
            current = current->next;
        } while (current != head);
        return false;
    }

    // Display
    void display() {
        if (!head) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        NodeCLL* current = head;
        do {
            std::cout << current->data << " ";
            current = current->next;
        } while (current != head);
        std::cout << std::endl;
    }

    // Display with Head Repeated (for Q2)
    void displayWithHeadRepeated() {
        if (!head) {
            std::cout << "List is empty." << std::endl;
            return;
        }
        NodeCLL* current = head;
        do {
            std::cout << current->data << " ";
            current = current->next;
        } while (current != head);
        // Repeat head value
        std::cout << head->data << std::endl;
    }

    // Size
    int getSize() {
        if (!head) return 0;
        int count = 0;
        NodeCLL* current = head;
        do {
            count++;
            current = current->next;
        } while (current != head);
        return count;
    }
};

#endif
