#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,x[100],a[100],xuoi[100],nguoc[100];
vector<vector<int>> v;

void back_track(int i,int bd,int sum){
    f(j,bd,n){
        x[i]=a[j];
        sum+=a[j];
        if(sum%2==1){
            vector<int> tmp(x+1,x+1+i);
            v.push_back(tmp);
        }
        back_track(i+1,j+1,sum);
        sum-=a[j];
    }
}

int main(){
    cin>>n;
    f(i,0,n) cin>>a[i];
    back_track(1,0,0);
    sort(v.begin(),v.end());
    for(auto it:v){
        for(auto u:it) cout<<u<<" ";
        cout<<endl;
    }
    system("pause");
    return 0;
}