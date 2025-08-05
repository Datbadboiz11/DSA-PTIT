// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int n,a[100],ok;

// void kt(){
//     f(i,0,n) a[i]=0;
// }

// void sinh(){
//     int i=n-1;
//     while(i>=0&&a[i]==1){
//         a[i]=0; --i;
//     }
//     if(i<0) ok=0;
//     else a[i]=1;
// }

// int main(){
//     int t; cin>>t;
//     while(t--){
//         int tmp=1;
//         int k; cin>>n>>k;
//         int b[n];
//         f(i,0,n) cin>>b[i];
//         sort(b,b+n);
//         kt();
//         ok=1;
//         while(ok){
//             ll sum=0;
//             f(i,0,n){
//                 if(a[i]==0){
//                     sum+=b[i];
//                 }
//             }
//             if(sum==k){
//                 tmp=0;
//                 int dem=0;
//                 f(i,0,n) if(a[i]==0) ++dem;
//                 cout<<"[";
//                 f(i,0,n){
//                     if(a[i]==0){
//                         --dem;
//                         cout<<b[i];
//                         if(dem>0) cout<<" ";
//                     }  
//                 }
//                 cout<<"] ";
//             }
//             sinh();
//         }
//         cout<<endl;
//         if(tmp) cout<<"-1"<<endl;
//     }
//     system("pause");
//     return 0;
// }

// CACH 2

#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int x[100],a[100],n,k,tmp=1;

void back_track(int i,int bd,int sum){
    f(j,bd,n+1){
        x[i]=a[j];
        if(sum+a[j]==k){
            tmp=0;
            cout<<"[";
            f(u,1,i+1){
                cout<<x[u];
                if(u<i) cout<<" ";
            }
            cout<<"]";
            cout<<" ";
        }
        else if(sum+a[j]<k) back_track(i+1,j+1,sum+a[j]);
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>k;
        f(i,1,n+1) cin>>a[i];
        sort(a+1,a+1+n);
        back_track(1,1,0);
        if(tmp) cout<<"-1";
        cout<<endl;
        tmp=1;
    }
    system("pause");
    return 0;
}