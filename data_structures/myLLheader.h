#ifndef MY_LL_HEADER_H
#define MY_LL_HEADER_H

#include <iostream>
#include <stdlib.h>

// Node structure for linked list
struct Node {
    char info;
    struct Node *next;
};

// Global pointer to start of the linked list
extern Node *START;

// Function declarations
Node* GetNode();
void InsBeg(char x);
Node* InsAft(Node *q, char x);
void InsEnd(char x);
void traverse();
int CountNode();
void MiddleElement();
void MiddleElement2();

// Test function declaration - easier to call from main
void testLinkedList();

#endif