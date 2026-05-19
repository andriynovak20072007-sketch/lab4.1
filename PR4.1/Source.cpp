#include <iostream>
#include "LinearList.h"
#include "CircularList.h"

using namespace std;

int main()
{
    List* lists[2];

    lists[0] = new LinearList;
    lists[1] = new CircularList;

    for (int i = 0; i < 2; i++)
    {
        lists[i]->showRealType();

        lists[i]->insert(10);
        lists[i]->insert(20);
        lists[i]->insert(30);

        lists[i]->print();

        lists[i]->remove(20);

        cout << "After removing 20:" << endl;
        lists[i]->print();

        cout << endl;
    }

    for (int i = 0; i < 2; i++)
    {
        delete lists[i];
    }

    return 0;
}