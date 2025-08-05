#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,a[100],x[100],s;
vector<vector<int>> v;
int used[100];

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
            for(auto it:v){
                cout<<"[";
                for(int i=0;i<it.size();i++){
                    cout<<it[i];
                    if(i<it.size()-1) cout<<" ";
                }
                cout<<"]";
            }
            cout<<endl;
        }
        v.clear();
    }
    system("pause");
    return 0;
}