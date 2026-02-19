#pragma once
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class LinkedList
{
private:
    Node* head;   // вказівник на початок списку

public:
    Node* getHead() const { return head; }
    bool setHead(Node* value); // контроль коректності

    bool Init(Node* head);
    void Read();
    void Display() const;

    void addElement(int value);
    bool removeElement(int value);
    void sort();
};
