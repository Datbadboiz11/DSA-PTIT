#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],x[100];
double sum=0;
int ok=1;
//1 5 11 5
void back_track(int bd,double tong){
    if(ok==0) return;
    f(j,bd,n+1){
        if(tong+a[j]<=sum){
            if(tong+a[j]==sum){
                ok=0;
                return;
            }
            back_track(j+1,sum+a[j]);
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n;
        f(i,1,n+1){
            cin>>a[i];
            sum+=a[i];
        }
        sum/=2;
        back_track(1,0);
        if(ok) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
        ok=1; sum=0;
    }
    system("pause");
    return 0;
}