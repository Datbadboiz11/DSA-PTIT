#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    faster();
    int t; cin>>t;
    while(t--){
        int n; cin>>n; int a[n];
        f(i,0,n) cin>>a[i];
        sort(a,a+n);
        if(a[0]==a[n-1]) cout<<"-1"<<endl;
        else cout<<a[0]<<" "<<a[1]<<endl;

    }
    system("pause");
    return 0;
}
