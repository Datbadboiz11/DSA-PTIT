#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i <= r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k,ok=1,a[100];

void kt(){
    f(i,1,k) a[i]=i;
}

void sinh(){
    int i=k;
    while(i>=1 && a[i]==n-k+i){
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
    while(t--)
    {
        int dem=0;
        cin>>n>>k; int b[k];
        string s="";
        f(i,0,k-1){
            cin>>b[i];
            s+=to_string(b[i]);
        }
        kt();
        while(ok){
            string d="";
            f(i,1,k){
                d+=to_string(a[i]);
            }
            ++dem;
            if(d==s){
                cout<<dem<<endl;
                break;
            }
            sinh();
        }
    }
    system("pause");
    return 0;
}