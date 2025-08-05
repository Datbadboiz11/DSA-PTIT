#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

/*
// dsa: tim xem cap a[i]-a[j]=k
int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        int a[n];
        for(int &x:a) cin>>x;
        ll dem=0;
        f(i,0,n){
            auto it1=lower_bound(a+i+1,a+n,a[i]+k);
            auto it2=upper_bound(a+i+1,a+n,a[i]+k);
            dem+=it2-it1;
            if(dem>0){
                cout<<"1"<<endl; break;
            }
        }
        if(dem==0) cout<<"-1"<<endl;
    }
    system("pause");
    return 0;
}

// 2
// 6 78
// 5 20 3 2 5 80
// 4 45
// 90 70 20 80 50
*/

int n,k;

bool cmp(pair<int,int> p1, pair<int,int> p2){
    if(abs(k-p1.first)!=abs(k-p2.first)) return abs(p1.first-k)<abs(p2.first-k);
    else return p1.second<p2.second;
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>k;
        int a[n];
        pair<int,int> p;
        vector<pair<int,int>> v;
        f(i,0,n){
            cin>>a[i];
            p.first=a[i]; p.second=i;
            v.push_back(p);
        }
        sort(v.begin(),v.end(),cmp);
        for(auto x:v) cout<<x.first<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}