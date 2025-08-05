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
        int n; cin>>n;
        int a[n];
        priority_queue<int,vector<int>,greater<int>> pq;
        f(i,0,n){
            cin>>a[i];
            pq.push(a[i]);
        }
        ll sum=0;
        while(pq.size()>1){
            int t1=pq.top(); pq.pop();
            int t2=pq.top(); pq.pop();
            sum+=(t1%mod)+(t2%mod);
            sum%=mod;
            pq.push(((t1%mod)+(t2%mod))%mod);
        }
        cout<<sum<<endl;
    }
    system("pause");
    return 0;
}