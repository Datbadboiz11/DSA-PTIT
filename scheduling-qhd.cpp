#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

struct job{
    int st,ed,pro;
};

int cmp(job a,job b){
    return a.ed<b.ed;
}

int F[10001];

int timkiem(job a[],int i,int x){
    int l=0,r=i-1,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(a[mid].ed<=x){
            res=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return res;
}

int main(){
    int n; cin>>n;
    job a[n+1];
    f(i,1,n+1) cin>>a[i].st>>a[i].ed>>a[i].pro;
    sort(a+1,a+n+1,cmp);
    f(i,1,n+1){
        int t=timkiem(a,i,a[i].st-1);
        if(t==-1){
            F[i]=max(a[i].pro+0,F[i-1]);
        }
        else{
            F[i]=max(F[i-1],a[i].pro+F[t]);
        }
    }
    cout<<F[n]<<endl;
    system("pause");
    return 0;
}

// 4
// 2 4 4
// 3 6 6
// 6 8 2
// 5 7 3