#include "myLLheader.h"

// This file demonstrates ordered insertion only
// All function implementations are in fn.cpp

int main() {
    cout << "=== Ordered Insertion Demo ===" << endl;

    // Call the test function from fn.cpp
    testOrderedInsertion();

    // Additional ordered insertion tests
    cout << "\n=== Additional Ordered Tests ===" << endl;
    START = NULL;

    cout << "Inserting characters in random order: M, A, Z, C, X" << endl;
    orderedIns('M');
    orderedIns('A');
    orderedIns('Z');
    orderedIns('C');
    orderedIns('X');

    cout << "Result (should be sorted): ";
    traverse();

    cout << "Total nodes: " << CountNode() << endl;
    MiddleElement();

    return 0;
}