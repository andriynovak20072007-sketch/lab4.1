#pragma once
#include "List.h"

class LinearList : public List
{
public:
    LinearList();
    virtual ~LinearList();
    virtual void insert(int value) override;
    virtual void remove(int value) override;
    virtual void print() const override;
};