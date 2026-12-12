#include <iostream>
#include <stack> 

using namespace std; 

class MinStack {
private: 
    stack<int> st; 
    stack<int> minSt; 

public: 
    void push(int value) {
        st.push(value);

        if (minSt.empty() || value <= minSt.top())
            minSt.push(value);
    }

    void pop() {
        if (st.empty())
            return; 
        
        int removed = st.top();
        st.pop();

        if (removed == minSt.top()) 
            minSt.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return minSt.top();
    }
};

int main() {
    MinStack ms; 

    ms.push(5);
    ms.push(3);
    ms.push(7);

    cout << "Minimum: " << ms.getMin() << endl; 

    ms.push(2);

    cout << "Minimum: " << ms.getMin() << endl; 

    ms.pop();

    cout << "Top: " << ms.top() << endl; 
    cout << "Minimum: " << ms.getMin() << endl; 

    return 0;
}
