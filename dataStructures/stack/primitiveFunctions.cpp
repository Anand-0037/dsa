#include <iostream>
using namespace std;

const int stacksize = 100;

struct Stack {
    int item[stacksize];
    int top;
};

void initialise(Stack &s) {
    s.top = -1;
}

bool isempty(const Stack &s) {
    return s.top == -1;
}

bool isfull(const Stack &s) {
    return s.top == stacksize - 1;
}

void push(Stack &s, int x) {
    if (isfull(s)) {
        cout << "Stack Overflow" << endl;
        exit(1);
    }
    s.top++;
    s.item[s.top] = x;
}

int pop(Stack &s) {
    if (isempty(s)) {
        cout << "Stack Underflow" << endl;
        exit(1);
    }
    int x = s.item[s.top];
    s.top--;
    return x;
}

int peek(const Stack &s) {
    if (isempty(s)) {
        cout << "Stack is empty" << endl;
        exit(1);
    }
    return s.item[s.top];
}

// Function to return precedence of operators
int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

// Function to check if character is an operator
bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// Function to convert infix to postfix
// Assumes input is a valid infix expression with single char operands
string infixToPostfix(const string& infix) {
    string postfix = "";
    Stack s;
    initialise(s);
    for (size_t i = 0; i < infix.length(); ++i) {
        char c = infix[i];
        if (c == ' ')
            continue;
        if (isalnum(c)) {
            postfix += c;
        } else if (c == '(') {
            push(s, c);
        } else if (c == ')') {
            while (!isempty(s) && peek(s) != '(') {
                postfix += (char)pop(s);
            }
            if (!isempty(s) && peek(s) == '(')
                pop(s);
        } else if (isOperator(c)) {
            while (!isempty(s) && precedence((char)peek(s)) >= precedence(c)) {
                if (c == '^' && precedence((char)peek(s)) == precedence(c))
                    break;
                postfix += (char)pop(s);
            }
            push(s, c);
        }
    }
    while (!isempty(s)) {
        postfix += (char)pop(s);
    }
    return postfix;
}
int main() {
    Stack s;
    initialise(s);

    
    push(s, 10);
    push(s, 20);
    cout << "Top element: " << peek(s) << endl;
    cout << "Popped: " << pop(s) << endl;
    cout << "Is empty: " << (isempty(s) ? "Yes" : "No") << endl;

    return 0;
}