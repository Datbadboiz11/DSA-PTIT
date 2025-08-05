#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

struct edge{
    int x,y,w;
};

int n,m;
vector<edge> v;
int parent[100001];
int sz[100001];

bool cmp(edge a,edge b){
    return a.w<b.w;
}

void ktao(){
    f(i,1,n+1){
        parent[i]=i;
        sz[i]=1;
    }
}

int Find(int u){
    if(u==parent[u]) return u;
    else return parent[u]=Find(parent[u]);
}

bool Union(int u,int v){
    u=Find(u); v=Find(v);
    if(u==v) return false;
    if(sz[u]>sz[v]){
        parent[v]=u;
        sz[u]+=sz[v];
    }
    else{
        parent[u]=v;
        sz[v]+=sz[u];
    }
    return true;
}

void kruskal(){
    sort(v.begin(),v.end(),cmp);
    for(auto it:v){
        cout<<it.x<<it.y<<it.w<<endl;
    }
    int d=0;
    vector<edge> MST;
    f(i,0,m){
        if(MST.size()-1==n-1) break;
        edge e=v[i];
        if(Union(e.x,e.y)){
            MST.push_back(e);
            d+=e.w;
        }
    }
    cout<<d<<endl;
    for(auto it:MST){
        cout<<it.x<<" "<<it.y<<" "<<it.w<<endl;
    }
}

int main(){
    cin>>n>>m;
    f(i,0,m){
        int x,y,w; cin>>x>>y>>w;
        edge e{x,y,w};
        v.push_back(e);
    }
    ktao();
    kruskal();
    system("pause");
    return 0;
}

// 6 9
// 1 2 1
// 1 3 2
// 3 2 3
// 2 4 4
// 2 5 7
// 3 5 5
// 4 5 3
// 4 6 2
// 5 6 2