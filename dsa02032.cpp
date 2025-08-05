#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,s,cnt=0;
int a[100],x[100];
vector<vector<int>> v;

void back_track(int i,int bd,int sum){
    f(j,bd,n+1){
        if(sum+a[j]<=s){
            x[i]=a[j];
            if(sum+a[j]==s){
                vector<int> tmp(x+1,x+1+i);
                v.push_back(tmp);
            }
            else back_track(i+1,j,sum+a[j]);
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        cin>>n>>s;
        f(i,1,n+1) cin>>a[i];
        sort(a+1,a+1+n);
        back_track(1,1,0);
        if(v.size()==0) cout<<"-1"<<endl;
        else{
            cout<<v.size()<<" ";
            for(auto it:v){
                cout<<"{";
                f(u,0,it.size()){
                    cout<<it[u];
                    if(u<it.size()-1) cout<<" ";
                }
                cout<<"} ";
            }
            cout<<endl;
        }
        v.clear();
    }
    system("pause");
    return 0;
}