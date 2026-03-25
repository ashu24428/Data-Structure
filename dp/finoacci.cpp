#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

int fin(int n){
    if(n<1) return 0;
    if(n==1) return 1;
    return fin(n-1) + fin(n-2);
}

int finum(int n,vector<int>& dp){
    if(n<1) return 0;
    if(n==1) return 1;
    if(dp[n]!=-1) return dp[n];
     int ans= finum(n-1,dp) + finum(n-2,dp);
    dp[n]=ans;
    return dp[n];
}

intfinut(int n,vector<int>& dp){
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int main() {
    int n=6;
     vector<int> dp(n+1,-1);
    cout << finum(n,dp) << endl;
    return 0;
}