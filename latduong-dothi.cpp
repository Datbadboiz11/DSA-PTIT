#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
set<int> ke[100001];
int parent[100001];
// int bbr[100001];
// int bbv[100001];
bool used[100001];
int dem=1;
int sz[100001];

// void reset(){
//     memset(used,false,sizeof(used));
//     f(i,0,100001) ke[i].clear();
//     memset(bbr,0,sizeof(bbr));
//     memset(bbv,0,sizeof(bbv));
// }

int find(int u){
    if(parent[u]==u) return u;
    else return parent[u]=find(parent[u]);
}

bool Union(int u,int v){
    u=find(u); v=find(v);
    if(u==v) return false;
    if(sz[u]<sz[v]) swap(u,v);
    sz[u]+=sz[v];
    parent[v]=u;
    dem=max(dem,sz[u]);
    return true;
}

int main(){
    cin>>n>>m;
    int cnt=n;
    f(i,1,n+1){
        parent[i]=i;
        sz[i]=1;
    }
    f(i,1,m+1){
        int x,y; cin>>x>>y;
        if(Union(x,y)) --cnt;
        cout<<cnt<<" "<<dem<<endl;
    }
    system("pause");
    return 0;
}

