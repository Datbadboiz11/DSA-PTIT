#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],x[100];
vector<string> v;

void back_track(int i,int bd){
    f(j,bd,n+1){
        if(a[j]>x[i-1]){
            x[i]=a[j];
            if(i>=2){
                string s="";
                f(u,1,i+1){
                    s+=to_string(x[u])+" ";
                }
                v.push_back(s);
            }
            back_track(i+1,j+1);
        }
    }
}

int main(){
    cin>>n;
    f(i,1,n+1) cin>>a[i];
    x[0]=INT_MIN;
    back_track(1,1);
    sort(v.begin(),v.end());
    for(auto m:v) cout<<m<<endl;
    system("pause");
    return 0;
}