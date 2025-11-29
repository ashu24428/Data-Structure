#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
class Solution {
public:

int solve (vector<int>& p,int h,int l,int pf,int i){
if(i==p.size()){
    return pf;
}
 l=min(p[i],l);
 h=p[i]-l;
 pf=max(h,pf);

return solve(p,h,l,pf,i+1);



}
    int maxProfit(vector<int>& prices) {
        // Placeholder logic for maximum profit calculation
        int h;
        int l=INT_MAX;
        int pf=0;
        int i=0;
       int a= solve(prices,h,l,pf,i);
       return a;

    }
};

int main() {
    
    return 0;
}