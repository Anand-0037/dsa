#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

bool isOperand(char c) {
    return isdigit(c);
}

int evaluatePrefix(const string& exprsn) {
    stack<int> s;
    for (int i = exprsn.length() - 1; i >= 0; i--) {
        if (isOperand(exprsn[i])) {
            s.push(exprsn[i] - '0');
        } else if(exprsn[i] != ' ') { 
            int op1 = s.top(); s.pop();
            int op2 = s.top(); s.pop();
            switch (exprsn[i]) {
                case '+': s.push(op1 + op2); break;
                case '-': s.push(op1 - op2); break;
                case '*': s.push(op1 * op2); break;
                case '/': s.push(op1 / op2); break;
            }
        }
    }
    return s.top();
}

int main() {
    string exprsn = "+9*26";
    cout << evaluatePrefix(exprsn) << endl;
    return 0;
}
