#include <iostream>
#include <stack>

using namespace std; 

bool isBalanced(string s) {
    stack<char> st; 

    for (char ch : s) {
        if (ch == '(' || ch == '[' || ch == '{') {
            st.push(ch);
        }
        else {
            if (st.empty())
                return false; 

            char top = st.top();

            if ((top == '(' && ch == ')') || (top == '[' && ch == ']') || (top == '{' && ch == '}')) {
                st.pop();
            }
            else {
                return false; 
            }
        }
    }

    return st.empty();
}

int main() {
    string s = "{[()]}";

    if (isBalanced(s))
        cout << "Balanced" << endl; 
    else 
        cout << "Not balanced" << endl; 

    return 0;
}
