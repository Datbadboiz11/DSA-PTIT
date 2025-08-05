#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// ll F[1001][1001]={0};
// vector<int> a[100001];

int main(){
    int t; cin>>t;
    while(t--){
        int v,e; cin>>v>>e;
        vector<int> a[v+1];
        f(i,1,e+1){
            int x,y; cin>>x>>y;
            a[x].push_back(y);
            a[y].push_back(x);
        }
        for(int i=1;i<=v;i++){
            sort(a[i].begin(),a[i].end());
            cout<<i<<": ";
            for(auto x:a[i]) cout<<x<<" ";
            cout<<endl;
        }
        a[v+1].clear();
    }
    system("pause");
    return 0;
}

// 5 4
// 4 3
// 3 1
// 4 2
// 5 4
