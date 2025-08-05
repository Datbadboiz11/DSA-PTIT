#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

ll F[1000001];

bool cmp(pair<int,int> a,pair<int,int> b){
    return a.second<b.second;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<pair<int,int>> v;
        f(i,0,n){
            pair<int,int> p;
            cin>>p.first>>p.second;
            v.push_back(p);
        }
        sort(v.begin(),v.end(),cmp);
        int res=1;
        int t=v[0].second;
        f(i,1,n){
            if(v[i].first>=t){
                ++res;
                t=v[i].second;
            }
        }
        cout<<res<<endl;
        v.clear();
    }
    system("pause");
    return 0;
}
