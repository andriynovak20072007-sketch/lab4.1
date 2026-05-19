#include "List.h"

List::List()
{
    head = nullptr;
}

List::~List()
{
}

void List::showRealType() const
{
    cout << "Real type: " << typeid(*this).name() << endl;
}