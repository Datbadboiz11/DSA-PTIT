#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,k;
int a[100],x[100];
vector<vector<int>> v; vector<int> tmp;

void back_track(int bd,int sum){
    f(j,bd,10){
        tmp.push_back(j);
        if(sum+j==n&&tmp.size()==k) v.push_back(tmp);
        else if(sum+j<n&&tmp.size()<k) back_track(j+1,sum+j);
        tmp.pop_back();
    }
}

int main(){
    cin>>n>>k;
    back_track(1,0);
    for(auto X:v){
        f(u,0,X.size()){
            cout<<X[u];
            if(u!=X.size()-1) cout<<"+";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}