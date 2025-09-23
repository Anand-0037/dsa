#include "myLLheader.h"
#include "myLLheader.h"  // Testing multiple includes

using namespace std;

// Simple test to verify header guards work
int main() {
    cout << "Testing header file multiple inclusion..." << endl;
    
    // Initialize and test basic functionality
    START = NULL;
    InsBeg('H');
    InsBeg('E');
    InsBeg('L');
    InsBeg('L');
    InsBeg('O');
    
    cout << "Created list with HELLO:" << endl;
    traverse();
    
    cout << "Header file inclusion test passed!" << endl;
    return 0;
}