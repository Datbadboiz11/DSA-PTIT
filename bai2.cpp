#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q; cin>>n>>q;
    int a[n+1]={0};
    while(q--){
        int x,y; cin>>x>>y;
        for(int i=x;i<=y;i++){
            if(a[i]) a[i]-=1;
            else a[i]+=1;
        }
    }
    for(int i=1;i<=n;i++) cout<<a[i]<<" ";
}

// l c l c l c l l l c
// 1 2 3 4 5 6 7 7 9 6
// 9 2 7 4 7 6 5 3 1 6
// l c l c l c l l l c