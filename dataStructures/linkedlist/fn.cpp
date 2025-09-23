#include "myLLheader.h"

// Global variable definition
struct Node *START = NULL;

// Function implementations
Node* GetNode() {
    Node *p = (Node*)malloc(sizeof(struct Node));
    return p;
}

void InsBeg(char x) {
    Node *p = GetNode();
    p->info = x;
    p->next = START;
    START = p;
}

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

int CountNode() {
    Node *p = START;
    int c = 0;
    while (p != NULL) {
        c++;
        p = p->next;
    }
    return c;
}

void MiddleElement() {
    if (START == NULL) {
        cout << "List is empty\n";
        return;
    }
    int c = CountNode();
    Node *p = START;
    for (int i = 1; i <= c / 2; i++) {
        p = p->next;
    }
    cout << "Middle Element is: " << p->info << "\n";
}

void MiddleElement2() {
    if (START == NULL) {
        cout << "List is empty\n";
        return;
    }
    Node *t = START, *r = START;
    while (r != NULL && r->next != NULL) {
        t = t->next;
        r = r->next->next;
    }
    cout << "Middle Element is: " << t->info << "\n";
}

int delbeg() {
    if (START == NULL) {
        cout << "List is empty\n";
        return 0;
    }
    Node *p = START;
    char x = p->info;
    START = START->next;
    free(p);
    return x;
}

int delend() {
    if (START == NULL) {
        cout << "List is empty\n";
        return 0;
    }

    Node *p = START;
    char x;

    // If only one node exists
    if (p->next == NULL) {
        x = p->info;
        START = NULL;
        free(p);
        return x;
    }

    // Traverse to second last node
    while (p->next->next != NULL) {
        p = p->next;
    }

    // Store data and delete last node
    x = p->next->info;
    free(p->next);
    p->next = NULL;
    return x;
}

void orderedIns(char x) {
    Node *q = NULL;
    Node *p = START;

    // Find the correct position to insert
    while (p != NULL && p->info < x) {
        q = p;
        p = p->next;
    }

    // Insert at the found position
    if (q != NULL) {
        InsAft(q, x);
    } else {
        InsBeg(x);
    }
}

// Test function implementations
void testBasicOperations() {
    cout << "\n=== Testing Basic Operations ===" << endl;
    START = NULL;

    InsBeg('A');
    InsBeg('B');
    InsBeg('C');
    cout << "After inserting C, B, A at beginning: ";
    traverse();

    InsEnd('Z');
    cout << "After inserting Z at end: ";
    traverse();

    if (START != NULL) {
        InsAft(START, 'X');
        cout << "After inserting X after first node: ";
        traverse();
    }

    cout << "Total nodes: " << CountNode() << endl;
    MiddleElement();
    MiddleElement2();

    cout << "Deleted from beginning: " << (char)delbeg() << endl;
    traverse();

    cout << "Deleted from end: " << (char)delend() << endl;
    traverse();
}

void testOrderedInsertion() {
    cout << "\n=== Testing Ordered Insertion ===" << endl;
    START = NULL;

    orderedIns('D');
    orderedIns('A');
    orderedIns('C');
    orderedIns('B');
    orderedIns('E');

    cout << "After ordered insertion of D, A, C, B, E: ";
    traverse();
}

void testAllFunctions() {
    testBasicOperations();
    testOrderedInsertion();
}

// Main function for testing
int main() {
    cout << "=== Linked List Operations Test ===" << endl;
    testAllFunctions();
    return 0;
}
