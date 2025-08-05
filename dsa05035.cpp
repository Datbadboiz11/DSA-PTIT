#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll check(ll n){
    string s=to_string(n);
    int a[s.size()], b[s.size()];
    f(i,0,s.size()){
        a[i]=s[i];
        b[i]=s[i];
    }
    sort(a,a+s.size());
    f(i,0,s.size()){
        if(a[i]!=b[i]) return 0;
    }
    return 1;
}

int main(){
    int t; cin>>t;
    while(t--){
        ll dem=0; 
        int n; cin>>n;
        f(i,0,pow(10,n)){
            if(check(i)) ++dem;
        }
        cout<<dem<<endl;
    }
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3