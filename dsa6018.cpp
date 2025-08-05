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
        int n; cin>>n;
        int a[n];
        set<int> se;
        f(i,0,n){
            cin>>a[i]; se.insert(a[i]);
        }
        v(int) v;
        for(int x:se) v.push_back(x);
        cout<<v[v.size()-1]-v[0]+1-v.size()<<endl;
        // for(int x:v) cout<<x<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}