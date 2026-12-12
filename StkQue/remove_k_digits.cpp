#include <iostream>
#include <string>

using namespace std; 

string removeKdigits(string num, int k) {
    string st; 

    for (char digit : num) {
        while (!st.empty() && k > 0 && st.back() > digit) {
            st.pop_back();
            k--;
        }

        st.push_back(digit);
    }

    while (!st.empty() && k > 0) {
        st.pop_back();
        k--;
    }

    int i = 0;

    while (i < st.size() && st[i] == '0') {
        i++;
    }

    string result = st.substr(i);

    return result.empty() ? "0" : result;
}

int main() {
    string num = "1432219";
    // string num = "123456";
    // string num = "00100";
    int k = 3; 

    cout << removeKdigits(num, k);

    return 0;
}
