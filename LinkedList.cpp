#include "LinkedList.h"

bool LinkedList::setHead(Node* value)
{
    head = value;
    return true; // nullptr дозволений (порожній список)
}

bool LinkedList::Init(Node* head)
{
    return setHead(head);
}

void LinkedList::addElement(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
    }
}

bool LinkedList::removeElement(int value)
{
    if (head == nullptr)
        return false;

    if (head->data == value)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return true;
    }

    Node* current = head;
    while (current->next != nullptr && current->next->data != value)
        current = current->next;

    if (current->next == nullptr)
        return false;

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
    return true;
}

void LinkedList::sort()
{
    if (head == nullptr)
        return;

    for (Node* i = head; i->next != nullptr; i = i->next)
    {
        for (Node* j = head; j->next != nullptr; j = j->next)
        {
            if (j->data > j->next->data)
                swap(j->data, j->next->data);
        }
    }
}

void LinkedList::Read()
{
    head = nullptr;
    int n, value;

    cout << "Number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Element " << i + 1 << ": ";
        cin >> value;
        addElement(value);
    }
}

void LinkedList::Display() const
{
    Node* temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
