#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    int checkRedundancy(string s) {
        stack<char> st;
        bool opf = false;

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/') {
                st.push(ch);
            }
            else if (ch == ')') {
                opf = false;

                while (!st.empty() && st.top() != '(') {
                    char v = st.top();
                    if (v == '+' || v == '-' || v == '*' || v == '/') {
                        opf = true;
                    }
                    st.pop();
                }

                // Pop the opening '('
                if (!st.empty()) st.pop();

                // If no operator was found between brackets, it's redundant
                if (opf == false) {
                    return true;
                }
            }
        }

        return false;
    }
};

int main() {
    
    return 0;
}