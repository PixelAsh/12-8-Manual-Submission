#ifndef UNORDEREDARRAYLISTTYPE_H
#define UNORDEREDARRAYLISTTYPE_H

#include "arrayListType.h"

class unorderedArrayListType : public arrayListType{
public:
    unorderedArrayListType(int size = 100)
        : arrayListType(size) {}

    // Implement removeAll()
    void removeAll(int item) override
    {
        int newLength = 0;

        for (int i = 0; i < length; i++)
        {
            if (list[i] != item)
                list[newLength++] = list[i];
        }

        length = newLength;
    }
};

#endif
