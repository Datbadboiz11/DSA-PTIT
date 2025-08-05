#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m; 
bool visited[100001];
vector<int> a[100001];

void DFS(int u){
    cout<<u<<" ";
    visited[u]=true;
    for(int x:a[u]){
        if(!visited[x]) DFS(x);
    }
}

void reset(){
    memset(visited,false,sizeof(visited));
    f(i,0,100001) a[i].clear();
}

int main(){
    int t; cin>>t;
    while(t--){
        reset();
        int u; cin>>n>>m>>u;
        f(i,0,m){
            int x,y; cin>>x>>y;
            a[x].push_back(y);
            a[y].push_back(x);
        }
        DFS(u);
        cout<<endl;
    }
    system("pause");
    return 0;
}