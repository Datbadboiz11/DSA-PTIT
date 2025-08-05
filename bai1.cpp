#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<int> chan;
    vector<int> le;
    for(int i=0;i<n;i++){
        if(a[i]%2==0) chan.push_back(a[i]);
        else le.push_back(a[i]);
    }
    sort(chan.begin(),chan.end());
    sort(le.begin(),le.end(),greater<>());
    int demc=0,deml=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            cout<<chan[demc]<<" ";
            demc++;
        }
        else{
            cout<<le[deml]<<" ";
            deml++;
        }
    }
}

// l c l c l c l l l c
// 1 2 3 4 5 6 7 7 9 6
// 9 2 7 4 7 6 5 3 1 6
// l c l c l c l l l c