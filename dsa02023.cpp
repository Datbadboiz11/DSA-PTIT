#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k;
set<string> se;
vector<string> v;
string x[100];

void back_track(int i,int bd){
    f(j,bd,v.size()){
        x[i]=v[j];
        if(i==k){
            for(int u=1;u<=i;u++) cout<<x[u]<<" ";
            cout<<endl;
        }
        // cout<<x[i]<<" ";
        else back_track(i+1,j+1);
    }
}

int main(){
    cin>>n>>k;
    f(i,0,n){
        string s;
        cin>>s;
        se.insert(s);
    }
    for(auto u:se) v.push_back(u);
    back_track(1,0);
    system("pause");
    return 0;
}