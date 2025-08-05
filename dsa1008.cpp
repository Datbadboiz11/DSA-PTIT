#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k,ok=1,a[100];

void kt(){
    f(i,1,n) a[i]=0;
}

void sinh(){
    int i=n;
    while(i>=1 && a[i]==1){
        a[i]=0; --i;
    }
    if(i==0) ok=0;
    else a[i]=1;
}

int main(){
    faster();
    int t; cin>>t;
    while(t--)
    {
        cin>>n>>k; kt();
        while(ok)
        {
            int dem=0;
            string s="";
            f(i,1,n){
            if(a[i]==1){
                ++dem;
            }
            s+=to_string(a[i]);
            }
            if(dem==k) cout<<s<<endl;
            sinh();
        }
        ok=1;
        cout<<endl;
    }
    system("pause");
    return 0;
}