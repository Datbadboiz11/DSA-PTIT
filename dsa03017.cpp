#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int k; cin>>k;
        int a[256]={0};
        string s; cin>>s;
        for(char c:s) a[c]++;
        priority_queue<int> pq;
        f(i,0,256) pq.push(a[i]);
        while(k--&&!pq.empty()){
            int u=pq.top(); pq.pop();
            if(u-1>0) pq.push(u-1);
        }
        ll sum=0;
        while(!pq.empty()){
            int u=pq.top(); pq.pop();
            sum+=1ll*u*u;
        }
        cout<<sum<<endl;
    }
    system("pause");
    return 0;
}