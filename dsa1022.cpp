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
    while(t--)
    {
        int n; cin>>n;
        string b="";
        f(i,0,n) b+=to_string(i+1);
        int a[n]; string s="";
        f(i,0,n){
            cin>>a[i];
            s+=to_string(a[i]);
        }
        int dem=0;
        do{
            ++dem;
            if(s==b){
                cout<<dem<<endl;
                break;
            }
        }while(next_permutation(b.begin(),b.end()));
    }
    system("pause");
    return 0;
}