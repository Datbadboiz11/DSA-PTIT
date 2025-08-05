#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n;
set<int> ke[100001];
int cao[100001];
// bool used[100001];

void reset(){
    // memset(used,false,sizeof(used));
    f(i,0,100001) ke[i].clear();
    // memset(bac,0,sizeof(bac));
    memset(cao,0,sizeof(cao));
}

void dfs(int u){
    for(int x:ke[u]){
        cao[x]=cao[u]+1;
        dfs(x);
    }
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n;
        f(i,1,n){
            int x,y; cin>>x>>y;
            ke[x].insert(y);
        }
        cao[1]=0;
        dfs(1);
        int maxx=INT_MIN;
        f(i,1,n+1) maxx=max(cao[i],maxx);
        cout<<maxx<<endl;
    }
    system("pause");
    return 0;
}