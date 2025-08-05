#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
bool used[100001];
vector<int> ke[100001];
int sz[100001];
int res=0;

int dfs(int u){
    // int cnt=1;
    used[u]=true;
    sz[u]=1;
    for(int x:ke[u]){
        if(!used[x]){
            sz[u]+=dfs(x);
            // cnt+=dfs(x);
        }
    }
    // res+=cnt;
    // return cnt;
    res+=sz[u];
    return sz[u];
}

int main(){
    cin>>n;
    f(i,1,n){
        int x,y; cin>>x>>y;
        ke[x].push_back(y);
        ke[y].push_back(x);
    }
    dfs(1);
    cout<<res<<endl;
    system("pause");
    return 0;
}