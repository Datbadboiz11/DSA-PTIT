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
        int n; cin>>n;
        int a[n];
        f(i,0,n) cin>>a[i];
        sort(a,a+n,greater<int>());
        f(i,0,n/2){
            cout<<a[i]<<" "<<a[n-i-1]<<" ";
        }
        if(n%2==1) cout<<a[n/2];
        cout<<endl;
    }
    system("pause");
    return 0;
}