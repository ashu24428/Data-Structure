#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int main() {
    class Solution {
public:
bool checkpalindrome(string s,int i,int j){
    while(i<j){
        if(s[i]!=s[j]){
            return false;
        }
        else {
            i++;
            j--;
        }
    }
    return true;
}
    bool validPalindrome(string s) {
        int i=0;
        int j=s.length()-1;
        while(i<j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else{
            bool case1ans=checkpalindrome(s,i,j-1);
            bool case2ans=checkpalindrome(s,i+1,j);
            bool finalans =case1ans || case2ans;
            return finalans;
        }
        }
        return true;
    }
};
    return 0;
}