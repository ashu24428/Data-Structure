#include <bits/stdc++.h>
using namespace std;
using ll = long long int;
class Solution {
public:
long long solve(vector<int>& coins, int amount,int i){
    if(amount==0 ) return 0;
    if(i>=coins.size()) return -1;
    //include
    int mk1=0,mk2=0;
    if(coins[i]<=amount){
    mk1=solve(coins,amount-coins[i],i);
    }
    mk2=solve(coins,amount,i+1);
    long long t=mk1+mk2;
    return t;
    //exclude
}
    long long coinChange(vector<int>& coins, int amount) {
        long long a=solve( coins, amount,0 );
        return a;
    }
};
int main() {
    
    return 0;
}