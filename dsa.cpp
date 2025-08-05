#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t; 
    while(t--){
        int n; cin>>n; int a[n];
        set<int> se;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int dem=0;
        for(int i=0;i<n;i++){
            if(a[i]-a[i-1]>1){
            dem+=a[i]-a[i-1]-1;
        }
        }
        cout<<dem<<endl;
    }
    system("pause");
    return 0;
}