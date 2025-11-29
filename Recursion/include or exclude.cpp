#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void subs(string s,int i,string o, vector<string> &r){
if (i>=s.length()){
    r.push_back(o);
    return ;
}
char ch=s[i];
subs (s,i+1,o,r);
o.push_back(ch);
subs(s,i+1,o,r);

}

int main() {
    //no of possible subsequence
    string s="ashu";
vector <string> r;
int i=0;
string o =" ";
                subs(s,i,o,r);
                sort(r.begin(),r.end());
    for(int j=0;j<r.size();j++){
        cout<<r[j]<<" ";
    }
    cout<<endl;
    return 0;
}