#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int bfs(int s,int t){
    queue<pair<int,int>> q;
    q.push({s,0});
    set<int> se;
    se.insert(s);
    while(!q.empty()){
        pair<int,int> x=q.front(); q.pop();
        if(x.first==t) return x.second;
        //thao tac 1:
        if(x.first>1&&!se.count(x.first-1)){
            q.push({x.first-1,x.second+1});
            se.insert(x.first-1);
        }
        if(x.first<t&&!se.count(x.first*2)){
            q.push({x.first*2,x.second+1});
            se.insert(x.first*2);
        }
    }
    return -1;
}

int main(){
    int t; cin>>t;
    while(t--){
        int s,t; cin>>s>>t;
        cout<<bfs(s,t)<<endl;
    }
    system("pause");
    return 0;
}



