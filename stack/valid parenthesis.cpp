#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            } else {
                // Check before accessing top
                if (st.empty()) return false;

                if (ch == ')' && st.top() != '(')
                    return false;
                else if (ch == '}' && st.top() != '{')
                    return false;
                else if (ch == ']' && st.top() != '[')
                    return false;
                else
                    st.pop();
            }
        }

        // Final check — stack should be empty
        if (st.empty())
            return true;
        else
            return false;
    }
};

int main() {
   
    return 0;
}