#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

// ll F[1001][1001]={0};
// vector<int> a[100001];

int main(){
    int n; cin>>n;
    cin.ignore();
    vector<int> a[n+1];
    f(i,1,n+1){
        string s; getline(cin,s);
        string word;
        stringstream ss(s);
        while(ss>>word){
            int num=stoi(word);
            a[i].push_back(num);
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(auto x:a[i]) cout<<x<<" ";
    //     cout<<endl;
    // }
    for(int i=1;i<=n;i++){
        for(auto x:a[i]){
            if(x>i){
                cout<<i<<" "<<x;
                cout<<endl;
            }
        }
    }
    system("pause");
    return 0;
}

// 2 3
// 1 3 5
// 1 2 4 5
// 3 5 6
// 2 3 4 6
// 4 5
