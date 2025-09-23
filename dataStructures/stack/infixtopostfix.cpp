#include <iostream>
#include <cstring>
using namespace std;

const int stacksize = 100;

struct Stack {
    char item[stacksize];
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

void push(Stack &s, char x) {
    if (isfull(s)) {
        cout << "Stack Overflow" << endl;
        exit(1);
    }
    s.top++;
    s.item[s.top] = x;
}

char pop(Stack &s) {
    if (isempty(s)) {
        cout << "Stack Underflow" << endl;
        exit(1);
    }
    char x = s.item[s.top];
    s.top--;
    return x;
}

char peek(const Stack &s) {
    if (isempty(s)) {
        cout << "Stack is empty" << endl;
        exit(1);
    }
    return s.item[s.top];
}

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

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

void infixToPostfix(const char* infix, char* postfix) {
    Stack s;
    initialise(s);
    int k = 0;
    for (int i = 0; infix[i] != '\0'; ++i) {
        char c = infix[i];
        if (c == ' ')
            continue;
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
            postfix[k++] = c;
        } else if (c == '(') {
            push(s, c);
        } else if (c == ')') {
            while (!isempty(s) && peek(s) != '(') {
                postfix[k++] = pop(s);
            }
            if (!isempty(s) && peek(s) == '(')
                pop(s);
        } else if (isOperator(c)) {
            while (!isempty(s) && precedence(peek(s)) >= precedence(c)) {
                if (c == '^' && precedence(peek(s)) == precedence(c))
                    break;
                postfix[k++] = pop(s);
            }
            push(s, c);
        }
    }
    while (!isempty(s)) {
        postfix[k++] = pop(s);
    }
    postfix[k] = '\0';
}

int main() {
    char infix[100], postfix[100];
    cout << "Enter infix expression: ";
    cin.getline(infix, 100);
    infixToPostfix(infix, postfix);
    cout << "Postfix expression: " << postfix << endl;
    return 0;
}