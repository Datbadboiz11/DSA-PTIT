#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,k;
vector<pair<int,int>> ke[100001];


void reset(){
    f(i,0,100001) ke[i].clear();
}

void Dijkstra(int s){
    vector<int> d(n+1,1e9);
    d[s]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> Q;
    Q.push({0,s});
    while(!Q.empty()){
        pair<int,int> top=Q.top(); Q.pop();
        int u=top.second, kc=top.first;
        if(kc>d[u]) continue;
        for(auto it:ke[u]){
            int v=it.first, w=it.second;
            if(d[v]>d[u]+w){
                d[v]=d[u]+w;
                Q.push({d[v],v});
            }
        }
    }
    f(i,1,n+1) cout<<d[i]<<" ";
    cout<<endl;
}


int main(){
    int t; cin>>t;
    while(t--){
        reset();
        cin>>n>>m>>k;
        f(i,1,m+1){
            int x,y,w; cin>>x>>y>>w;
            ke[x].push_back({y,w});
            ke[y].push_back({x,w});
        }
        Dijkstra(k);
    }
    system("pause");
    return 0;
}



