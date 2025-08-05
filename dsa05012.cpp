#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// int F[101][101][101];
int F[1005][1005];

int tinh(int n,int k){
    if(k==0||n==k) return 1;
    if(F[n][k]!=0) return F[n][k];
    F[n][k]=tinh(n-1,k-1)+tinh(n-1,k);
    F[n][k]%=mod;
    return F[n][k];

}

int main(){
    int t; cin>>t;
    while(t--){ 
        int n,k; cin>>n>>k;
        cout<<tinh(n,k)<<endl;
        memset(F,0,sizeof(F));
    }
    system("pause");
    return 0;
}