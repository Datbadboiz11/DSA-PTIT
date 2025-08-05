#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int bfs(int n){
    queue<pair<int,int>> q;
    q.push({n,0});
    set<int> se;
    se.insert(n);
    while(!q.empty()){
        pair<int,int> x=q.front(); q.pop();
        if(x.first==1) return x.second;
        //thao tac 1:
        if(x.first>1&&!se.count(x.first-1)){
            q.push({x.first-1,x.second+1});
            se.insert(x.first-1);
        }
        // thao tac 2:
        for(int i=2;i<=sqrt(x.first);i++){
            if(x.first%i==0){
                int tmp=max(i,x.first/i);
                if(!se.count(tmp)){
                    q.push({tmp,x.second+1});
                    se.insert(tmp);
                }
            }
        }
    }
    return -1;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        cout<<bfs(n)<<endl;
    }
    system("pause");
    return 0;
}



