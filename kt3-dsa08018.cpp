#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void slove(int n){
    queue<string> q;
    vector<string> v;
    q.push("6"); q.push("8");
    v.push_back("6"); v.push_back("8");
    while(q.front().size()<n){
        string s=q.front(); q.pop();
        q.push(s+'6'); q.push(s+'8');
        v.push_back(s+'6'); v.push_back(s+'8');
    }
    cout<<v.size()<<endl;
    for(string x:v) cout<<x<<" ";
    cout<<endl;
}

int main(){
    int g; cin>>g;
    while(g--){
        int n; cin>>n;
        slove(n);
    }
    system("pause");
    return 0;
}