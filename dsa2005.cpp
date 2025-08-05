#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],ok;

void kt(){
    f(i,1,n+1) a[i]=i;
}

void sinh(){
    int i=n-1;
    while(i>=1&&a[i]>a[i+1]) --i;
    if(i==0) ok=0;
    else{
        int j=n;
        while(a[i]>a[j]) --j;
        swap(a[i],a[j]);
        reverse(a+i+1,a+1+n);
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        n=s.size();
        ok=1;
        kt();
        while(ok){
            f(i,1,n+1){
                cout<<s[a[i]-1];
            }
            cout<<" ";
            sinh();
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}