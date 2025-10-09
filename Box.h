#ifndef BOX_H
#define BOX_H

#include <iostream>

// Class representing a single box in the linked list
class Box {
public:
    std::string data;
    Box* next;

    Box(std::string value);
};

// Class representing the linked list of boxes
class BoxStore {
private:
    Box* head;

public:
    BoxStore();
    ~BoxStore();

    void insert_Box(std::string value);
    void insert_Box_Keyboard();
    void display();
    void ModifyBox(std::string oldValue,std::string newValue);
    void deleteBoxByValue(std::string value);
};

#endif
