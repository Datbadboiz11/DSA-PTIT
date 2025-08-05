#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
vector<pair<int,int>> ke[100001];
bool taken[100001];

int Prim(int s){
    taken[s]=true;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> Q;
    for(auto it:ke[s]){
        if(!taken[it.first]){
            Q.push({it.second,it.first});
        }
    }
    int d=0,dem=0;
    while(!Q.empty()){
        pair<int,int> e=Q.top(); Q.pop();
        int u=e.second, w=e.first;
        if(!taken[u]){
            ++dem; d+=w;
            taken[u]=true;
            for(auto it:ke[u]){
                if(!taken[it.first]){
                    Q.push({it.second,it.first});
                }
            }
        }
    }
    cout<<d<<endl;
    // if(dem==n-1) cout<<d<<endl;
    // else cout<<-1<<endl;
}

int main(){
    cin>>n>>m;
    f(i,1,m+1){
        int x,y,w; cin>>x>>y>>w;
        ke[x].push_back({y,w});
        ke[y].push_back({x,w});
    }
    cout<<Prim(1);
    system("pause");
    return 0;
}



