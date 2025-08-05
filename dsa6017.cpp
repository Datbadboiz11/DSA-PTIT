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
        int a[n],b[m];
        vector<int> v;
        f(i,0,n){
            cin>>a[i]; v.push_back(a[i]);
        }
        f(i,0,m){
            cin>>b[i]; v.push_back(b[i]);
        }
        sort(v.begin(),v.end());
        for(int x:v) cout<<x<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}