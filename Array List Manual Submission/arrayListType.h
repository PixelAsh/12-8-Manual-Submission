#ifndef ARRAYLISTTYPE_H
#define ARRAYLISTTYPE_H

#include <iostream>
using namespace std;

class arrayListType{
public:
    bool isEmpty() const { return length == 0; }
    bool isFull()  const { return length == maxSize; }
    int listSize() const { return length; }
    int maxListSize() const { return maxSize; }

    int seqSearch(int item) const
    {
        for (int i = 0; i < length; i++)
            if (list[i] == item)
                return i;
        return -1;
    }

    void insertEnd(int item)
    {
        if (!isFull())
            list[length++] = item;
    }

    void remove(int item)
    {
        int loc = seqSearch(item);
        if (loc != -1)
        {
            for (int i = loc; i < length - 1; i++)
                list[i] = list[i + 1];
            length--;
        }
    }

    virtual void removeAll(int item) = 0;

    void print() const
    {
        for (int i = 0; i < length; i++)
        {
            cout << list[i];
            if (i < length - 1)
                cout << " ";
        }
        cout << "" << endl;
    }

    arrayListType(int size = 100)
    {
        maxSize = size;
        length = 0;
        list = new int[size];
    }

    virtual ~arrayListType()
    {
        delete[] list;
    }

protected:
    int *list;
    int length;
    int maxSize;
};

#endif
