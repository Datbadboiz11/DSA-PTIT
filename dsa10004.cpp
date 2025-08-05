#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
set<int> ke[100001];
int bac[100001];
bool used[100001];

void reset(){
    memset(used,false,sizeof(used));
    f(i,0,100001) ke[i].clear();
    memset(bac,0,sizeof(bac));
}

void dfs(int u){
    used[u]=true;
    for(int x:ke[u]){
        if(!used[x]) dfs(x);
    }
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].insert(y);
            ke[y].insert(x);
            bac[x]++; bac[y]++;
        }
        int cnt=0;
        f(i,1,n+1){
            if(!used[i]){
                ++cnt;
                dfs(i);
            }
        }
        if(cnt==1){
            int dem=0;
            f(i,1,n+1){
                if(bac[i]%2==0) ++dem;
            }
            if(dem==n) cout<<2<<endl;
            else if(dem==n-2) cout<<1<<endl;
            else cout<<0<<endl;
        }
        else cout<<0<<endl;
    }
    system("pause");
    return 0;
}