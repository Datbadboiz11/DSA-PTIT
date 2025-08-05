#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

set<int> se;
vector<int> v;
int ok=1,n,k;

void sinh(){
    int i=k-1;
    while(i>=0 && v[i]==v.size()-k+i+1){
        --i;
    }
    if(i==-1) ok=0;
    else{
        v[i]++;
        f(j,i+1,k+1){
            v[j]=v[j-1]+1;
        }
    }
}

int main(){
    faster();
    cin>>n>>k; int a[n];
    f(i,0,n){
        cin>>a[i];
        se.insert(a[i]);
    }
    for(int x:se) v.push_back(x);
    while(ok){
        f(i,0,k){
            cout<<v[i];
        }
        cout<<endl; sinh();
    }
    system("pause");
    return 0;
}