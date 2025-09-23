#include "myLLheader.h"

using namespace std;

int main() {
    // Initialize empty list
    START = NULL;
    
    cout << "Testing individual linked list functions:" << endl;
    
    // Test empty list
    cout << "\n--- Testing empty list ---" << endl;
    traverse();
    cout << "Count: " << CountNode() << endl;
    
    // Test InsBeg
    cout << "\n--- Testing InsBeg ---" << endl;
    InsBeg('A');
    InsBeg('B');
    traverse();
    
    // Test InsEnd
    cout << "\n--- Testing InsEnd ---" << endl;
    InsEnd('C');
    InsEnd('D');
    traverse();
    
    // Test InsAft
    cout << "\n--- Testing InsAft ---" << endl;
    if (START != NULL) {
        cout << "Inserting 'X' after first node:" << endl;
        InsAft(START, 'X');
        traverse();
    }
    
    // Test middle finding
    cout << "\n--- Testing Middle Element Functions ---" << endl;
    MiddleElement();
    MiddleElement2();
    
    // Test count
    cout << "\n--- Final Count ---" << endl;
    cout << "Total nodes: " << CountNode() << endl;
    
    return 0;
}