#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int check(int a[],int n){
    int l=0,r=n-1;
    while(l<=r){
        if(a[l]!=a[r]) return 0;
        ++l; --r;
    }
    return 1;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n];
        f(i,0,n) cin>>a[i];
        if(check(a,n)) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    system("pause");
    return 0;
}