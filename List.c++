//Double Linked List in C++ STL

#include<iostream>
#include<vector>
#include<list>

using namespace std;

int main() {

    //Adding & Removing Elements 
    // push_front() ,  push_back() and pop_front() , pop_back() are the functions used to add and remove elements from the list. They take o(1) time complexity.

    list<int> l = {1, 2, 3, 4, 5};
    // l.push_back(1);
    // l.emplace_back(2);
    // l.push_back(2);
    // l.push_front(3);
    // l.push_front(5);

    // l.pop_back();
    // l.pop_front();


    for (int val : l) {
        cout << val << " ";
    }
    cout << endl;


    return 0;
}