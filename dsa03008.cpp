#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

bool cmp(pair<int,int> a, pair<int,int> b){
    return a.second<b.second;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n],b[n];
        f(i,0,n){
            cin>>a[i];
        }
        f(i,0,n) cin>>b[i];
        pair<int,int> c[n];
        f(i,0,n){
            c[i].first=a[i]; c[i].second=b[i];
        }
        sort(c,c+n,cmp);
        int cnt=1,t=c[0].second;
        f(i,1,n){
            if(c[i].first>=t){
                ++cnt;
                t=c[i].second;
            }
        }
        cout<<cnt<<endl;
    }
    system("pause");
    return 0;
}