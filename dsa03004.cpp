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
        int a[n];
        f(i,0,n) cin>>a[i];
        sort(a,a+n);
        ll s1=0,s2=0;
        f(i,0,n){
            if(i%2==0) s1=s1*10+a[i];
            else s2=s2*10+a[i];
        }
        cout<<s1+s2<<endl;
    }
    system("pause");
    return 0;
}