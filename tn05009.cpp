#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m,s,t;
bool visited[100001];
vector<int> ke[100001];
int parent[100001];
int cnt;

bool DFS(int u){
    visited[u]=true;
    for(int x:ke[u]){
        if(!visited[x]){
            parent[x]=u;
            if(DFS(x)) return true;
        }
        else if(parent[u]!=x && x==1){
            cnt=u;
            return true;
        }
    }
    return false;
}

void reset(){
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        // int dem=1;
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
        }
        f(i,1,100001){
            sort(ke[i].begin(),ke[i].end());
        }
        vector<int> res;
        res.push_back(1);
        if(DFS(1)){
            while(cnt!=0){
                res.push_back(cnt);
                cnt=parent[cnt];
            }
            reverse(res.begin(),res.end());
            for(auto x:res) cout<<x<<" ";
            cout<<endl;
        }
        else cout<<"NO"<<endl;
        res.clear();
    }
    system("pause");
    return 0;
}