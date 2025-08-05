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
        string s; cin>>s;
        map<char,int> mp;
        for(char c:s) mp[c]++;
        int ok=1;
        for(auto x:mp){
            if(x.second*2-1>s.size()){
                cout<<"-1"<<endl;
                ok=0;
                break;
            }
        }
        if(ok) cout<<"1"<<endl;
    }
    system("pause");
    return 0;
}