// cach 1
// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int F[1000001];

// ll tinh(int n){
//     ll res=INT_MAX;
//     if(n==0) return 0;
//     if(F[n]!=0) return F[n];
//     int m=n;
//     while(m){
//         int r=m%10;
//         if(r!=0){
//             res=min(res,tinh(n-r)+1);
//         }
//         m/=10;
//     }
//     F[n]=res;
//     return F[n];
// }

// int main(){
//     int n; cin>>n;
//     cout<<tinh(n)<<endl;
//     system("pause");
//     return 0;
// }

// cach 2

#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int F[1000001];

int main(){
    int n; cin>>n;
    f(i,1,n+1){
        int m=i;
        F[i]=INT_MAX;
        while(m){
            int r=m%10;
            if(r!=0){
                F[i]=min(F[i],F[i-r]+1);
            }
            m/=10;
        }
    }
    cout<<F[n]<<endl;
    system("pause");
    return 0;
}


