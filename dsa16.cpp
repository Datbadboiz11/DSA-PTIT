#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n,k,s; cin>>n>>k>>s; int a[n];
        for(int i=0;i<n;i++) cin>>a[i];
        int cmp=0; int tmp=0;
        for(int i=0;i<n;i++){
            ll sum=0;
            for(i=tmp;i<k;i++){
                sum+=a[i];
            }
            if(sum==s) cmp=1;
            ++k;++tmp;
        }
        if(cmp) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
        
    }
    return 0;
    system("pause");
}