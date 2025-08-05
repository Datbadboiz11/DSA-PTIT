#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
vector<pair<int,int>> ke[100001];
int d[100001];


void reset(){
    f(i,0,100001) ke[i].clear();
    memset(d,0,sizeof(d));
}

bool bellman_ford(int s){
    f(i,1,n+1) d[i]=1e9;
    d[s]=0;
    f(i,0,n-1){
        f(u,1,n+1){
            for(auto it:ke[u]){
                int v=it.second,kc=it.first;
                d[v]=min(d[v],d[u]+kc);
            }
        }
    }
    bool ok=false;
    f(u,1,n+1){
        for(auto it:ke[u]){
            int v=it.second,kc=it.first;
            if(d[v]>d[u]+kc){
                ok=true; break;
            }
        }
    }
    return ok;
}

int main(){
    int t; cin>>t;
    while(t--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y,w; cin>>x>>y>>w;
            ke[x].push_back({w,y});
            // ke[y].push_back({w,x});
        }
        if(bellman_ford(1))  cout<<1<<endl;
        else cout<<0<<endl;
    }
    system("pause");
    return 0;
}



