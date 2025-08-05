#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100];

void init(){
    cin>>n; f(i,0,n) cin>>a[i];
}

void Row(){
    if(n==0) return;
    else{
        cout<<"[";
        f(i,0,n-1) cout<<a[i]<<" ";
        cout<<a[n-1];
        cout<<"]"<<endl;
        f(i,0,n) a[i]+=a[i+1];
    }
    --n;
    Row();
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        init(); Row();
    }
    system("pause");
    return 0;
}