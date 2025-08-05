#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// bool cmp(pair<int,int> p1,pair<int,int> p2){
//     if(p1.first!=)
// }


int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n; ll a[n];
        map<int,int> mp;
        f(i,0,n){
            cin>>a[i];
            mp[a[i]]++;
        }
        int dem=1;
        f(i,0,n){
            if(mp[a[i]]>1){
                cout<<a[i]<<endl; dem=0; break;
            }
        }
        if(dem) cout<<"NO"<<endl;
    }
    system("pause");
    return 0;
}