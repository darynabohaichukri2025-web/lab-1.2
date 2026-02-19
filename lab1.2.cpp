#include "LinkedList.h"
#include <iostream>
using namespace std;

LinkedList makeLinkedList(int n);

int main()
{
    int n;
    cout << "How many elements? ";
    cin >> n;

    LinkedList list = makeLinkedList(n);

    cout << "List: ";
    list.Display();

    cout << "Sorted list: ";
    list.sort();
    list.Display();

    int value;
    cout << "Delete element: ";
    cin >> value;

    if (list.removeElement(value))
        cout << "Element deleted." << endl;
    else
        cout << "Element not found." << endl;

    list.Display();

    return 0;
}

