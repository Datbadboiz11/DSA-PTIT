#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int a[100];

int maxcrossingsum(int l,int m,int r){
    int sum=0, left_sum=INT_MIN, right_sum=INT_MIN;
    for(int i=m;i>=1;i--){
        sum+=a[i];
        if(sum>left_sum) left_sum=sum;
    }
    sum=0;
    f(i,m+1,r+1){
        sum+=a[i];
        if(sum>right_sum) right_sum=sum;
    }
    return left_sum+right_sum;
}

int maxsubarray(int l,int r){
    if(l==r) return a[l];
    int m=(l+r)/2;
    int maxleft=maxsubarray(l,m);
    int maxright=maxsubarray(m+1,r);
    int maxleftright = maxcrossingsum(l,m,r);
    int maxvalue=max(max(maxleft,maxright),maxleftright);
    return maxvalue;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        f(i,0,n) cin>>a[i];
        cout<<maxsubarray(0,n-1);
    }
    system("pause");
    return 0;
}