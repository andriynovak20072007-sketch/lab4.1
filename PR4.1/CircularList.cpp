#include "CircularList.h"

CircularList::CircularList() : List()
{
}

CircularList::~CircularList()
{
    if (head == nullptr)
        return;

    Node* current = head->next;

    while (current != head)
    {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
    head = nullptr;
}

void CircularList::insert(int value)
{
    Node* newNode = new Node;
    newNode->data = value;

    if (head == nullptr)
    {
        head = newNode;
        newNode->next = head;
        return;
    }

    Node* current = head;

    while (current->next != head)
    {
        current = current->next;
    }

    current->next = newNode;
    newNode->next = head;
}

void CircularList::remove(int value)
{
    if (head == nullptr)
    {
        cout << "Circular list is empty!" << endl;
        return;
    }

    if (head->data == value && head->next == head)
    {
        delete head;
        head = nullptr;
        return;
    }

    Node* current = head;
    Node* previous = nullptr;

    do
    {
        if (current->data == value)
        {
            if (current == head)
            {
                Node* last = head;

                while (last->next != head)
                {
                    last = last->next;
                }

                head = head->next;
                last->next = head;
                delete current;
            }
            else
            {
                previous->next = current->next;
                delete current;
            }

            return;
        }

        previous = current;
        current = current->next;

    } while (current != head);

    cout << "Element " << value << " was not found in circular list." << endl;
}

void CircularList::print() const
{
    cout << "Circular list: ";

    if (head == nullptr)
    {
        cout << "empty" << endl;
        return;
    }

    Node* current = head;

    do
    {
        cout << current->data << " ";
        current = current->next;

    } while (current != head);

    cout << endl;
}