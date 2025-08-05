#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],x[100];
vector<vector<int>> v;

void back_track(int i,int bd,int sum){
    f(j,bd,n){
        x[i]=a[j];
        if((sum+a[j])%2==1){
            vector<int> tmp;
            for(int u=i;u>=1;u--) tmp.push_back(x[u]);
            v.push_back(tmp);
        }
        back_track(i+1,j+1,sum+a[j]);
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n;
        f(i,0,n) cin>>a[i];
        sort(a,a+n);
        back_track(1,0,0);
        sort(v.begin(),v.end());
        for(auto X:v){
            for(int u:X) cout<<u<<" ";
            cout<<endl;
        }
        v.clear();
    }
    system("pause");
    return 0;
}

// 2 3
// 2 3 4
// 2 4 5
// 2 5
// 3
// 3 4
// 4 5
// 5