#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,u;
bool visited[100001];
vector<int> ke[100001];

void BFS(int u){
    // cout<<u<<" ";
    queue<int> q;
    q.push(u);
    visited[u]=true;
    while(!q.empty()){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        for(int v:ke[x]){
            if(!visited[v]){
                visited[v]=true;
                q.push(v);
            }
        }
    }
}

void reset(){
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
}

int main(){
    int t; cin>>t;
    while(t--){
        reset();
        cin>>n>>m>>u;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
        }
        BFS(u);
        cout<<endl;
    }
    system("pause");
    return 0;
}