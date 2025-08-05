#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        int a[n],b[m]; set<int> se; map<int,int> mp;
        f(i,0,n){
            cin>>a[i]; se.insert(a[i]); mp[a[i]]++;
        }
        f(i,0,m){
            cin>>b[i];
            se.insert(b[i]);
            mp[b[i]]++;
        }
        for(int x:se) cout<<x<<" ";
        cout<<endl;
        for(auto x:mp){
            if(x.second>1) cout<<x.first<<" ";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}