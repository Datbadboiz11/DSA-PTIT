#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k,x[100],a[100],tmp=INT_MAX;
set<string> se;
vector<string> v;

void back_track(int i,int bd,int sum){
    f(j,bd,n+1){
        if(sum+a[j]<=k){
            x[i]=a[j];
            if(sum+a[j]==k){
                tmp=min(i,tmp);
            }
            else back_track(i+1,j+1,sum+a[j]);
        }
        else return;
    }
}

int main(){
    cin>>n>>k;
    f(i,1,n+1) cin>>a[i];
    sort(a+1,a+1+n);
    back_track(1,1,0);
    if(tmp!=INT_MAX) cout<<tmp<<endl;
    else cout<<"-1"<<endl;
    system("pause");
    return 0;
}