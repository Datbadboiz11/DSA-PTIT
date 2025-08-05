#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,t,s;
bool visited[100001];
vector<int> ke[100001];
int cnt[100001];

void DFS(int u){
    visited[u]=true;
    for(int x:ke[u]){
        if(!visited[x]){
            // cnt[x]=u;
            DFS(x);
        }
    }
}

void reset(){
    // memset(cnt,0,sizeof(cnt));
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
        }
        int dem=0;
        f(i,1,n+1){
            if(!visited[i]){
                ++dem;
                DFS(i);
            }
        }
        cout<<dem<<endl;
    }
    system("pause");
    return 0;
}