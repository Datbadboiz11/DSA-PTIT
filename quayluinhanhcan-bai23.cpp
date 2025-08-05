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
vector<int> prime;

int check(int p){
    if(p<2) return 0;
    for(int i=2;i<=sqrt(p);i++){
        if(p%i==0) return 0;
    }
    return 1;
}

void back_track(int bd,int sum){
    f(j,bd,prime.size()){
        tmp.push_back(prime[j]);
        if(sum+prime[j]==n&&tmp.size()==k) v.push_back(tmp);
        else if(sum+prime[j]<n&&tmp.size()<k) back_track(j+1,sum+prime[j]);
        tmp.pop_back();
    }
}

int main(){
    cin>>n>>k;
    f(i,1,501){
        if(check(i)) prime.push_back(i);
    }
    back_track(0,0);
    for(auto X:v){
        sort(X.begin(),X.end());
        f(u,0,X.size()){
            cout<<X[u];
            if(u!=X.size()-1) cout<<"+";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}