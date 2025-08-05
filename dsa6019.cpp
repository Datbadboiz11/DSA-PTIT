#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

bool cmp(pair<int,int> a,pair<int,int> b){
    if(a.second!=b.second) return a.second>b.second;
    else return a.first<b.first;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n; int a[n];
        map<int,int> mp;
        f(i,0,n){
            cin>>a[i]; mp[a[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto x:mp){
            v.push_back(x);
        }
        sort(v.begin(),v.end(),cmp);
        for(auto x:v){
            f(i,0,x.second){
                cout<<x.first<<" ";
            }
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}