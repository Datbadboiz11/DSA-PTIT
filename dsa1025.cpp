#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100],n,k,ok=1;

void kt(){
    f(i,0,n) a[i]=0;
}

void sinh(){
    int i=n-1;
    while(i>=0 && a[i]==1){
        a[i]=0; --i;
    }
    if(i<0) ok=0;
    else a[i]=1;
}

void solve(string s){
    int dem=0;
    f(i,0,s.size()){
        if(s[i]=='0') ++dem;
    }
    if(dem==k){
        f(i,0,s.size()){
            if(s[i]=='0'){
                char c=i+'A'; cout<<c;
            }
        }
            cout<<endl;
    }
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        kt();
        cin>>n>>k;
        while(ok){
            string s;
            f(i,0,n) s+=to_string(a[i]);
            solve(s);
            sinh();
        }
        ok=1;
    }
    system("pause");
    return 0;
}