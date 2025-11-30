#include <iostream>
#include "linked_lists.hpp"

using namespace std;

int main() {
    DoublyLinkedList dll1;
    string s1 = "radar";
    for (char c : s1) {
        dll1.appendChar(c);
    }
    cout << "List 1: ";
    // Displaying as chars needs a custom loop or just relying on int display for now, 
    // but let's just print the string for context.
    cout << s1 << endl; 
    
    if (dll1.isPalindrome()) {
        cout << "List 1 is a palindrome." << endl;
    } else {
        cout << "List 1 is not a palindrome." << endl;
    }

    cout << "------------------------" << endl;

    DoublyLinkedList dll2;
    string s2 = "hello";
    for (char c : s2) {
        dll2.appendChar(c);
    }
    cout << "List 2: ";
    cout << s2 << endl;

    if (dll2.isPalindrome()) {
        cout << "List 2 is a palindrome." << endl;
    } else {
        cout << "List 2 is not a palindrome." << endl;
    }

    return 0;
}
