#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100];

int main(){
    int n; cin>>n;
    vector<int> a(n);
    f(i,0,n) cin>>a[i];
    vector<int> L(n,1);
    f(i,0,n){
        f(j,0,i){
            if(a[i]>a[j]){
                L[i]=max(L[i],L[j]+1);
            }
        }
    }
    cout<<*max_element(L.begin(),L.end())<<endl;
    system("pause");
    return 0;
}