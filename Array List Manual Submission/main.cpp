 
//Data:  18 42 78 22 42 5 42 57 
 
#include <iostream>
#include "unorderedArrayListType.h"

using namespace std;

int main() {

    unorderedArrayListType u;

    // Test Case #1
    u.insertEnd(1);
    u.insertEnd(5);
    u.insertEnd(9);
    u.insertEnd(13);
    u.insertEnd(17);
    u.insertEnd(19);
    u.insertEnd(21);
    u.insertEnd(25);

    u.print(); // Print original list

    u.remove(9); // Remove 9

    u.print(); // Print modified list

    // Test Case #2
    u.insertEnd(18);
    u.insertEnd(42);
    u.insertEnd(78);
    u.insertEnd(22);
    u.insertEnd(42);
    u.insertEnd(5);
    u.insertEnd(42);
    u.insertEnd(57);

    u.print(); // Print original list

    u.removeAll(42); // Remove all 42s

    u.print(); // Print modified list

    return 0;
}