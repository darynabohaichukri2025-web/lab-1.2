#include <iostream>
#include "LinkedList.h"
using namespace std;

LinkedList makeLinkedList(int n)
{
    if (n < 0)
    {
        cout << "Incorrect parameter!" << endl;
        exit(1);
    }

    LinkedList list;
    list.Init(nullptr);

    for (int i = 0; i < n; i++)
    {
        int value;
        cout << "Enter element: ";
        cin >> value;
        list.addElement(value);
    }

    return list;
}
