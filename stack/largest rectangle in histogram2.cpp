#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

class Solution {
public:
    void nse(vector<int>& v, vector<int>& nans) {
        stack<int> s;
        s.push(-1);
        for (int i = v.size() - 1; i >= 0; i--) {
            int e = v[i];
            while (s.top() != -1 && v[s.top()] >= e) {
                s.pop();
            }

            nans.push_back(s.top());
            s.push(i);
        }
    }

    void pse(vector<int>& v, vector<int>& pans) {
        stack<int> s;
        s.push(-1);
        for (int i = 0; i < v.size(); i++) {
            int e = v[i];
            while (s.top() != -1 && v[s.top()] >= e) {
                s.pop();
            }
            pans.push_back(s.top());
            s.push(i);
        }
    }

    int largestRectangleArea(vector<int>& h) {
        vector<int> nans, pans;
        nse(h, nans);
        reverse(nans.begin(), nans.end());
        for (int i = 0; i < nans.size(); i++) {
            if (nans[i] == -1) {
                nans[i] = nans.size();
            }
        }
        pse(h, pans);

        int ma = INT_MIN;
        for (int i = 0; i < nans.size(); i++) {
            int w = nans[i] - pans[i] - 1;
            int hei = h[i];
            int cura = w * hei;
            ma = max(ma, cura);
        }
        return ma;
    }
};

int main() {
    
    return 0;
}