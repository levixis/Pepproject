#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isValid(string expr) {
    stack<char> s;
    for (char ch : expr) {
        // Push opening brackets onto the stack
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        } 
        // Process closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.empty()) return false;
            
            char top = s.top();
            // Check if the closing bracket matches the top of the stack
            if ((ch == ')' && top == '(') || 
                (ch == '}' && top == '{') || 
                (ch == ']' && top == '[')) {
                s.pop();
            } else {
                return false; // Mismatched bracket
            }
        }
    }
    // If stack is empty, all brackets matched successfully
    return s.empty();
}

int main() {
    string expr;
    // Read the expression from input
    if (getline(cin, expr)) {
        if (isValid(expr)) {
            cout << "Valid\n";
        } else {
            cout << "Invalid\n";
        }
    }
    return 0;
}
