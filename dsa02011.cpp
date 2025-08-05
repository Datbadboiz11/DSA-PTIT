#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100],x[100],res=INT_MAX;
int n,k;

// void back_track(int i,int bd,int sum){
//     f(j,bd,n+1){
//         if(sum+a[j]<=k){
//             x[i]=a[j];
//             if(sum+a[j]==k){
//                 res=min(i,res);
//             }
//             else back_track(i+1,j+1,sum+a[j]);
//         }
//         else return;
//     }
// }

void back_track(int i,int bd,int sum){
    f(j,bd,n+1){
        x[i]=a[j];
        if(sum+a[j]==k){
            res=min(i,res);
        }
        else if(sum+a[j]<k) back_track(i+1,j+1,sum+a[j]); 
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>k;
       f(i,1,n+1) cin>>a[i];
       sort(a+1,a+n+1);
       back_track(1,1,0);
       if(res==INT_MAX) cout<<"-1"<<endl;
       else cout<<res<<endl;
       res=INT_MAX;
    }
    system("pause");
    return 0;
}