#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n,m; cin>>n>>m;
        vector<int> a[m+1];
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            a[x].push_back(y);
            // a[y].push_back(x);
        }
        f(i,1,n+1){
            cout<<i<<": ";
            for(auto x:a[i]) cout<<x<<" ";
            cout<<endl;
        }
    }
    system("pause");
    return 0;
}