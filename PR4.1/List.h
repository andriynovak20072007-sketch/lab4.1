#pragma once
#include <iostream>
#include <typeinfo>

using namespace std;

struct Node
{
    int data;
    Node* next;
};

class List
{
protected:
    Node* head;

public:
    List();
    virtual ~List();

    virtual void insert(int value) = 0;
    virtual void remove(int value) = 0;
    virtual void print() const = 0;

    void showRealType() const;
};