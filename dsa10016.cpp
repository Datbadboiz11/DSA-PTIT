#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n;
bool visited[10001];
vector<int> ke[10001];
float d[1001][1001];

struct kur{
    int u,v;
    float w;
};

vector<kur> V;

float kc(pair<float,float> a,pair<float,float> b){
    return sqrt(pow(a.first-b.first,2)+pow(a.second-b.second,2));
}

void reset(){
    memset(d,0,sizeof(d));
    memset(visited,false,sizeof(visited));
    f(i,0,100001) ke[i].clear();
    V.clear();
}

bool cmp(kur a,kur b){
    return a.w<b.w;
}

void dfs(int x){
    visited[x]=true;
    for(auto it:ke[x]){
        if(!visited[it]) dfs(it);
    }
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n;
        vector<pair<float,float>> M;
        f(i,1,n+1){
            float x,y; cin>>x>>y;
            M.push_back({x,y});
        }
        f(i,1,n+1){
            f(j,1,n+1){
                d[i][j]=kc(M[i-1],M[j-1]);
            }
        }
        f(i,1,n+1){
            f(j,1,n+1){
                V.push_back({i,j,d[i][j]});
            }
        }
        sort(V.begin(),V.end(),cmp);
        float res=0;
        for(auto it:V){
            memset(visited,false,sizeof(visited));
            dfs(it.u);
            if(!visited[it.v]){
                res+=it.w;
                ke[it.u].push_back(it.v);
                ke[it.v].push_back(it.u);
            }
        }
        cout<<setprecision(6)<<fixed<<res<<endl;
    }
    system("pause");
    return 0;
}