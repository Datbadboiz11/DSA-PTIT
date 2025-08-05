#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
vector<int> ke[100001];
// bool used[100001];
int color[100001];
int ok=0;

void reset(){
    ok=0;
    memset(color,false,sizeof(color));
    f(i,0,100001) ke[i].clear();
}

void dfs(int u){
    if(ok) return;
    for(int x:ke[u]){
        if(color[x]==0){
            color[x]=3-color[u];
            dfs(x);
        }
        else if(color[x]==color[u]){
            ok=1;
        }
    }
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
        f(i,1,n+1){
            if(color[i]==0){
                color[i]=1;
                dfs(i);
                if(ok){
                    cout<<"NO"<<endl;
                    break;
                }
            }
        }
        if(!ok) cout<<"YES"<<endl;
    }
    system("pause");
    return 0;
}