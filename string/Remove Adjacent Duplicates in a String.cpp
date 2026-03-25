#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    class Solution {
public:
    string removeDuplicates(string s) {
        string ans ="";
        for(int i=0 ;i <s.length();i++){
                char ch=s[i];
                if(ans.empty()){
                    ans.push_back(ch);
                }
                else if (ch != ans.back()){
                    ans.push_back(ch);
                }
                else {
                    ans.pop_back();
                }
        }
return ans;
    }
};
    return 0;
}
//isme do case ban rhe h 
/*
1. jisme rightmost aur char ch same nhi h 
2.jisme same h 
*/