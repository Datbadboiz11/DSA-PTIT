#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    int n; cin>>n;
    int a[n];
    f(i,0,n) cin>>a[i];
    vector<int> v;
    f(i,0,n){
        auto it=lower_bound(v.begin(),v.end(),a[i]);
        if(it==v.end()){
            v.push_back(a[i]);
        }
        else *it=a[i];
    }
    cout<<v.size()<<endl; 
    system("pause");
    return 0;
}