#ifndef MYLLHEADER_H
#define MYLLHEADER_H

#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    char info;
    struct Node *next;
};

extern struct Node *START;

// Function declarations
Node* GetNode();
void InsBeg(char x);
Node* InsAft(Node *q, char x);
void InsEnd(char x);
void traverse();
int CountNode();
void MiddleElement();
void MiddleElement2();
int delbeg();
int delend();
void orderedIns(char x);

// Test functions that can be called from any main
void testBasicOperations();
void testOrderedInsertion();
void testAllFunctions();

#endif
