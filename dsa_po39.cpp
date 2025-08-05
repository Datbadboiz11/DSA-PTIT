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
        ll a[n][n];
        f(i,0,n){
            f(j,0,n) cin>>a[i][j];
        }
        ll tonghang=0,tongcot=0;
        f(i,0,n){
            ll res=INT_MIN;
            f(j,0,n) res=max(res,a[i][j]);
            tonghang+=res;
        }
        f(i,0,n){
            ll res=INT_MIN;
            f(j,0,n) res=max(res,a[j][i]);
            tongcot+=res;
        }
        cout<<max(tonghang,tongcot)<<endl;
    }
    // cout<<F[n][c]<<endl;
    system("pause");
    return 0;
}

// 3 3
// 1 2 3
// 4 8 2
// 1 5 3