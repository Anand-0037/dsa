#include "myLLheader.h"

using namespace std;

// Global variable definition
Node *START = NULL;

// Allocate memory for a new node
Node* GetNode() {
    Node *p = (Node*)malloc(sizeof(Node));
    if (p == NULL) {
        cout << "Memory allocation failed" << endl;
        exit(1);
    }
    return p;
}

// Insert at the beginning of the linked list
void InsBeg(char x) {
    Node *p = GetNode();
    p->info = x;
    p->next = START;
    START = p;
}

// Insert after a given node
Node* InsAft(Node *q, char x) {
    if (q == NULL) {
        cout << "Given node is NULL" << endl;
        return NULL;
    }
    Node *p = GetNode();
    p->info = x;
    p->next = q->next;
    q->next = p;
    return p;
}

// Insert at the end of the linked list
void InsEnd(char x) {
    Node *p = GetNode();
    p->info = x;
    p->next = NULL;
    
    if (START == NULL) {
        START = p;
    } else {
        Node *q = START;
        while (q->next != NULL) {
            q = q->next;
        }
        q->next = p;
    }
}

// Traverse and display the linked list
void traverse() {
    if (START == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    Node *p = START;
    cout << "List: ";
    while (p != NULL) {
        cout << p->info << " ";
        p = p->next;
    }
    cout << endl;
}

// Count the number of nodes in the linked list
int CountNode() {
    Node *p = START;
    int c = 0;
    while (p != NULL) {
        c++;
        p = p->next;
    }
    return c;
}

// Find middle element using counting method
void MiddleElement() {
    if (START == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    int c = CountNode();
    Node *p = START;
    for (int i = 1; i <= c / 2; i++) {
        p = p->next;
    }
    cout << "Middle Element is: " << p->info << endl;
}

// Find middle element using two-pointer technique (tortoise and hare)
void MiddleElement2() {
    if (START == NULL) {
        cout << "List is empty" << endl;
        return;
    }
    Node *t = START, *r = START;
    while (r != NULL && r->next != NULL) {
        t = t->next;          // Turtle moves one step
        r = r->next->next;    // Rabbit moves two steps
    }
    cout << "Middle Element is: " << t->info << endl;
}

// Test function to demonstrate all linked list operations
void testLinkedList() {
    // Initialize the list
    START = NULL;
    
    cout << "=== Linked List Operations Demo ===" << endl;
    
    // Insert elements at beginning
    cout << "\n1. Inserting elements at beginning: C, B, A" << endl;
    InsBeg('A');
    InsBeg('B');
    InsBeg('C');
    cout << "Total number of nodes: " << CountNode() << endl;
    traverse();
    
    // Insert after first node
    if (START != NULL) {
        cout << "\n2. Inserting 'X' after first node (C):" << endl;
        InsAft(START, 'X');
        traverse();
    }
    
    // Insert after second node
    if (START != NULL && START->next != NULL) {
        cout << "\n3. Inserting 'Y' after second node (X):" << endl;
        InsAft(START->next, 'Y');
        traverse();
    }
    
    // Insert at end
    cout << "\n4. Inserting 'Z' at the end:" << endl;
    InsEnd('Z');
    traverse();
    
    // Show count
    cout << "\n5. Final count of nodes: " << CountNode() << endl;
    
    // Find middle elements using both methods
    cout << "\n6. Finding middle element:" << endl;
    cout << "Method 1 (counting): ";
    MiddleElement();
    cout << "Method 2 (two-pointer): ";
    MiddleElement2();
    
    cout << "\n=== Demo Complete ===" << endl;
}