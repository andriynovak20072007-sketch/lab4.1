#pragma once
#include "List.h"

class CircularList : public List
{
public:
    CircularList();
    virtual ~CircularList();

    virtual void insert(int value) override;
    virtual void remove(int value) override;
    virtual void print() const override;
};