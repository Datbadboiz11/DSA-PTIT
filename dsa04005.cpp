#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[100];

void ktao(){
    F[1]=1; F[2]=1;
    f(i,3,93){
        F[i]=F[i-1]+F[i-2];
    }
}

char fibo(ll n, ll k){
    if(n==1) return 'A';
    if(n==2) return 'B';
    if(k<=F[n-2]) return fibo(n-2,k);
    else return fibo(n-1,k-F[n-2]);
}

int main(){
    int t; cin>>t;
    while(t--){
        ll n,k; cin>>n>>k;
        ktao();
        cout<<fibo(n,k)<<endl;
    }
    system("pause");
    return 0;
}