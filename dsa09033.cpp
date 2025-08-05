#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
int parent[100001];
int bac[100001];
int cnt=0;
vector<int> ke[100001];
bool used[1000001];

void dfs(int u){
    cnt++;
    used[u]=true;
    for(int x:ke[u]){
        if(!used[x]) dfs(x);
    }
}

void reset(){
    cnt=0;
    memset(used,false,sizeof(used));
    f(i,0,100001) ke[i].clear();
}

int main(){
    int t; cin>>t;
    while(t--){
        reset();
        int n,m; cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].push_back(y);
            ke[y].push_back(x);
        }
        int canh_hoan_hao=0;
        // int dem=0;
        f(i,1,n+1){
            if(!used[i]){
                cnt=0;
                dfs(i);
                canh_hoan_hao+=(cnt*(cnt-1))/2;
            }
        }
        if(canh_hoan_hao==m) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        // cout<<canh_hoan_hao<<endl;
    }
    system("pause");
    return 0;
}