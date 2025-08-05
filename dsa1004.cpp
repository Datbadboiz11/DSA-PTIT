#include <bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[1005],n,k,ok=1;

void kt(){
    f(i,1,n) a[i]=i;
}

void sinh(){
    int i=k;
    while (i>=1 && a[i]==n-k+i)
    {
        --i;
    }
    if(i==0) ok=0;
    else{
        a[i]++;
        f(j,i+1,k) a[j]=a[j-1]+1;
    }
}

int main(){
    faster();
    int t; cin>>t;
    while (t--)
    {
        cin>>n>>k;
        kt();
        while(ok){
            f(i,1,k) cout<<a[i];
            cout<<" ";
            sinh();
        }
        ok=1;
        cout<<endl;
    }
    system("pause");
    return 0;
}