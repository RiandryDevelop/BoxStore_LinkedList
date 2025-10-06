#ifndef BOX_H
#define BOX_H

#include <iostream>
#include <string>
using namespace std;

// Class representing a single box in the linked list
class Box {
public:
    string data;
    Box* next;

    Box(string value);
};

// Class representing the linked list of boxes
class BoxStore {
private:
    Box* head;

public:
    BoxStore();
    ~BoxStore();

    void insert_Box(string value);
    void insert_Box_Keyboard();
    void display();
    void ModifyBox(string oldValue, string newValue);
    void deleteBoxByValue(string value);
};

#endif
