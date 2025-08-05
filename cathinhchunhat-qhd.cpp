#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[100001][100001];

int tinh(int n,int m){
    if(n==m) return 0;
    if(F[n][m]!=0) return F[n][m];
    int res=INT_MAX;
    f(i,1,n){
        res=min(res,tinh(i,m)+tinh(n-i,m)+1);
    }
    f(i,1,m){
        res=min(res,tinh(n,i)+tinh(n,m-i)+1);
    }
    return F[n][m]=res;
}

int main(){
    int n,m; cin>>n>>m;
    cout<<tinh(n,m)<<endl;
    system("pause");
    return 0;
}


