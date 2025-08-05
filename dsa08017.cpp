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
        vector<string> v;
        queue<string> q;
        int l=0;
        q.push("6");
        q.push("8");
        while(l<=n){
            string tmp=q.front();
            v.push_back(tmp);
            q.pop();
            q.push(q.front()+"6");
            q.push(q.front()+"8");
            l=q.front().size();
        }
        for(int i=v.size()-1;i>=0;i--) cout<<v[i]<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}
