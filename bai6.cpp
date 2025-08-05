#include<bits/stdc++.h>
using namespace std;
#define ll long long

void pt(ll p){
    if(p==1){
        cout<<1<<endl;
        return;
    }
    int cnt[10]={0};
    for(int i=9;i>=2;i--){
            while(p%i==0){
                p/=i;
                cnt[i]++;
            }
    }
    if(p!=1){
        cout<<-1<<endl;
        return;
    }
    for(int i=2;i<=9;i++){
        for(int j=1;j<=cnt[i];j++) cout<<i;
    }
    cout<<endl;
}

int main(){
    int t; cin>>t;
    while(t--){
        ll p; cin>>p;
        pt(p);
    }
    return 0;
}

// l c l c l c l l l c
// 1 2 3 4 5 6 7 7 9 6
// 9 2 7 4 7 6 5 3 1 6
// l c l c l c l l l c