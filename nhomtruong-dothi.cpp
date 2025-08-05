#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
int parent[100001];
int bac[100001];

int find(int u){
    if(u==parent[u]) return u;
    else return parent[u]=find(parent[u]);
}

void Union(int u,int v){
    u=find(u); v=find(v);
    if(u==v) return;
    else{
        if(bac[u]>bac[v] || bac[u]==bac[v]&&v>u){
            parent[v]=u;
        }
        else parent[u]=v;
    }
}

int main(){
    cin>>n>>m;
    vector<pair<int,int>> v;
    f(i,1,n+1) parent[i]=i;
    f(i,0,m){
        int x,y; cin>>x>>y;
        bac[x]++; bac[y]++;
        v.push_back({x,y});
    }
    for(auto x:v) Union(x.first,x.second);
    f(i,1,n+1){
        if(find(i)==i) cout<<i<<" ";
    }
    cout<<endl;
    system("pause");
    return 0;
}
// input
// 10 6
// 4 3
// 4 1
// 8 5
// 8 6
// 4 2
// 8 2
// output
// 4 7 9 10
