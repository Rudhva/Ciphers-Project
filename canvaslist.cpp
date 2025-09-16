#include "canvaslist.h"

#include <iostream>

using namespace std;

CanvasList::CanvasList() {
    list_size = 0;
    list_front = nullptr;
}

//Copy Operator
CanvasList::CanvasList(const CanvasList& other) {
    ShapeNode* source = other.list_front;
    this->list_front = nullptr;
    this->list_size = 0;
    if (source == nullptr){
        return;
    }
    while (source != nullptr){
        Shape* temp = source->value->copy();
        this->push_back(temp);
        source = source ->next;
    }
    this->list_size = other.list_size;
}

//Assignment Operator
CanvasList& CanvasList::operator=(const CanvasList& other) {
    
    if (this == &other){
        return *this;
    }
    this->clear();
    ShapeNode* source = other.list_front;
    this->list_front = nullptr;
    this->list_size = 0;

    while (source != nullptr){
        Shape* temp = source->value->copy();
        this->push_back(temp);
        source = source ->next;
    }
    this->list_size = other.list_size;

    return *this; // Return a reference to this instance
}

//Destructor
CanvasList::~CanvasList() {
    clear();
}

//Deletes all elements of list, resets size to 0
void CanvasList::clear() {
    ShapeNode* current = list_front; 
    while (current != nullptr) {
        ShapeNode* nextNode = current->next; 
        delete current->value; 
        delete current; 
        current = nextNode;
    }
    list_front = nullptr;
    list_size = 0;
}

//Inserts a shape after an index
void CanvasList::insert_after(int index, Shape* s) {
    if (index < 0 || index >= list_size) {
        return;
    }

    ShapeNode* newNode = new ShapeNode(); // Create a new node for the Shape*
    newNode->value = s; 

    ShapeNode* current = list_front; 
    for (int i = 0; i < index && current != nullptr; i++) { // Finds the node at the given index
        current = current->next;
    }

    if (current != nullptr) {
        newNode->next = current->next; // New node points to the next node of the current node
        current->next = newNode; // Current node now points to the new node
        list_size++; // Increment the size of the list
    }
}

//Adds shape to front of list
void CanvasList::push_front(Shape* s) {
    ShapeNode* newNode = new ShapeNode(); 
    newNode->value = s; 
    newNode->next = list_front;
    list_front = newNode; 
    list_size++; 
}

//Adds shape to end of list
void CanvasList::push_back(Shape* s) {
    ShapeNode* newNode = new ShapeNode();
    newNode->value = s;
    newNode->next = nullptr; 
    if (list_front == nullptr) {
        list_front = newNode;
    } else {
        // Find the last node in the list.
        ShapeNode* current = list_front;
        while (current->next != nullptr) {
            current = current->next;
        }
        // Append the new node at the end of the list.
        current->next = newNode;
    }
    list_size++;
}

//Removes shape at given index
void CanvasList::remove_at(int index) {
    if (index < 0 || index >= list_size){
        return;
    }
    ShapeNode* current = list_front;
    ShapeNode* previous = nullptr;

    if (index == 0) { // if wants to remove at front of list
        ShapeNode* toDelete = list_front;
        list_front = list_front->next;
        delete toDelete->value;
        delete toDelete;
    } else {
        for (int i = 0; i < index && current != nullptr; i++) { //Finds node before, and at index
            previous = current;
            current = current->next;
        }
        if (current != nullptr) {
            if (previous != nullptr) {
                previous->next = current->next; //Node before index points to node after index
            }
            delete current->value; //delets node at index
            delete current;
        }
    }
    list_size--;
}

//Removes all odd number index of shapes
void CanvasList::remove_every_other() {
    for (int i = 1; i < list_size; i ++){
        remove_at(i);
    }
}

//Return and remove shape at front of list
Shape* CanvasList::pop_front() {
    if (list_front == nullptr) { 
        return nullptr; //if list is empty, return nullptr
    }

    ShapeNode* nodeToRemove = list_front; // save the node to remove
    Shape* shapeToReturn = nodeToRemove->value; // save the shape to return

    this->list_front = this->list_front->next; //Head changes to next shape
    delete nodeToRemove; 
    list_size--;

    return shapeToReturn; // Return the shape that was removed
}

//Return and remove shape at the back of list
Shape* CanvasList::pop_back() {
    Shape* shapeToReturn;
    if (list_front == nullptr) {
        return nullptr; //if the list is empty, return nullptr
    }
    if (list_size == 1){
        shapeToReturn = list_front->value;
        delete list_front;
        list_front = nullptr;

    } else {
        ShapeNode* previousNode = list_front; 
        while (previousNode->next->next != nullptr){ //Finds the second to last node in list
            previousNode = previousNode-> next;
        }
        
        shapeToReturn = previousNode->next->value; //Saves shape to return
        delete previousNode->next; //deletes last node
        previousNode -> next = nullptr;
    }
    list_size--; 
    return shapeToReturn; // Return the shape
}

//Returns the pointer to shape at beginning of list
ShapeNode* CanvasList::front() const {
    return list_front;
}

//If the list is empty, reuturn true
bool CanvasList::empty() const {
    if (list_size == 0){
        return true;
    }
    return false;
}

//Returns the size of the list
int CanvasList::size() const {
    return list_size;
}

//Finds the shape with given parameters
int CanvasList::find(int x, int y) const {
    ShapeNode* current = list_front;
    int index = 0;
    while (current != nullptr) {
        if (current->value->getX() == x && current->value->getY() == y) { //Checks to see if current parameters match
            return index; // Return the index if a match is found
        }
        current = current->next; 
        index++; 
    }
    return -1; // Return -1 if no match is found
}

//Returns pointer to shape at given index value
Shape* CanvasList::shape_at(int index) const {
    if (index < 0 || index >= list_size || list_front == nullptr) {
        return nullptr; // Check for invalid index or empty list
    }
    ShapeNode* current = list_front;
    for (int currentIndex = 0; current != nullptr && currentIndex < index; currentIndex++) { // Finds the node at index
        current = current->next;
    }
    return current->value;
}

//Calls as_string method for all shapes in list
void CanvasList::draw() const {
    ShapeNode* currentNode = list_front;
    while (currentNode != nullptr) {
        cout << currentNode->value->as_string() << endl; 
        currentNode = currentNode->next;
    }
}

//Prints the memory address of each node in list
void CanvasList::print_addresses() const {
    ShapeNode* currentNode = list_front;
    while (currentNode != nullptr) {
        cout << "Node Address: " << currentNode << " Shape address: " << currentNode->value << endl;
        currentNode = currentNode->next;
    }
}
