#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int tang(string s){
    f(i,1,s.size()-1){
        if(s[i]<s[i-1]) return 0;
    }
    return 1;
}

int giam(string s){
    f(i,1,s.size()-1){
        if(s[i]>s[i-1]) return 0;
    }
    return 1;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        if(tang(s)==0 && giam(s)==0) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    system("pause");
    return 0;
}