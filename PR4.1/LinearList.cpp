#include "LinearList.h"

LinearList::LinearList() : List()
{
}

LinearList::~LinearList()
{
    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void LinearList::insert(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;

    if (head == nullptr)
    {
        head = newNode;
        return;
    }

    Node* current = head;

    while (current->next != nullptr)
    {
        current = current->next;
    }

    current->next = newNode;
}

void LinearList::remove(int value)
{
    if (head == nullptr)
    {
        cout << "Linear list is empty!" << endl;
        return;
    }

    if (head->data == value)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* current = head;

    while (current->next != nullptr && current->next->data != value)
    {
        current = current->next;
    }

    if (current->next == nullptr)
    {
        cout << "Element " << value << " was not found in linear list." << endl;
        return;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
}

void LinearList::print() const
{
    cout << "Linear list: ";

    Node* current = head;

    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}
