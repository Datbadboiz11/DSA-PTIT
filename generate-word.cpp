#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

char x[100],a[100][100];
int n,m;
string s;
string tmp="";
int used[100][100]={1};

void back_track(int i,int j){
    if(tmp==s){
        cout<<"YES"<<endl;
        return;
    }
    if(i+1<=n&&used[i+1][j]){
        tmp+=a[i+1][j];
        used[i+1][j]=0;
        back_track(i+1,j);
        tmp.pop_back();
        used[i+1][j]=1;
    }
    if(i-1>=1&&used[i-1][j]){
        tmp+=a[i-1][j];
         used[i-1][j]=0;
        back_track(i-1,j);
        tmp.pop_back();
        used[i-1][j]=1;
    }
    if(j+1<=m&&used[i][j+1]){
        tmp+=a[i][j+1];
         used[i][j+1]=0;
        back_track(i,j+1);
        tmp.pop_back();
        used[i][j+1]=1;
    }
    if(j-1>=1&&used[i][j-1]){
        tmp+=a[i][j-1];
        used[i][j-1]=0;
        back_track(i,j-1);
        tmp.pop_back();
        used[i][j-1]=1;
    }
}

int main(){
    cin>>n>>m;
    f(i,1,n+1){
        f(j,1,m+1) cin>>a[i][j];
    }
    cin>>s;
    back_track(1,1);
    system("pause");
    return 0;
}