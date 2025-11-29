#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

bool issafe(char arr[][3],int r,int c,bool a[][3],int nx,int ny){
    if((nx>=0&&nx<r)&&(ny>=0&&ny<c)&& arr[nx][ny]=='.'&& a[nx][ny]==0){
        return true;
    }
    else return false;
}

void solve(char arr[][3],int r,int c,int sx,int sy,string  s,int dx,int dy,bool a[][3]){
    
    if(sx==dx&&sy==dy){
        cout<<s<<endl;
        return;
    }
    int upx[]={-1,1,0,0};
    int upy[]={0,0,-1,1};
   char dir[]={'U','D','L','R'};
    for(int i=0;i<4;i++){
    int nx=sx+upx[i];
int ny=sy+upy[i];
char di=dir[i];
if(issafe(arr,r,c,a,nx,ny)){
    a[nx][ny]=true;
    solve(arr,r,c,nx,ny,s+di,dx,dy,a);
a[nx][ny]=false;
    }
 
}
}

int main() {
char arr[3][3]={
{'.','.','-'},
{'-','.','.'},
{'.','.','.'}
 };   
int r=3,c=3;
int sx=0,sy=0;
int dx=r-1,dy=c-1;
string s="";
bool a[3][3] = {
    {false, false, false},
    {false, false, false},
    {false, false, false}
};
 
solve( arr,r,c,sx,sy,s,dx,dy,a);
    return 0;
}