#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[]={1,2,5,10,20,50,100,200,500,1000};

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int dem=0;
        for(int i=9;i>=0;i--){
            dem+=n/a[i];
            n%=a[i];
            if(n==0){
                cout<<dem<<endl; break;
            }
        }
    }
    system("pause");
    return 0;
}