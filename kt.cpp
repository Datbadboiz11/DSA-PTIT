// #include<bits/stdc++.h>
// using namespace std;

// int n;
// string s[1000];
// string k[1000];
// string m;
// vector<string> v;
// int check[100]={0};

// void ql(int i){
//     for(int j=0;j<=v.size()-1;j++){
//         if(check[j]==0){
//             check[j]=1;
//             k[i]=v[j];
//             if(i==v.size()){
//                 for(int u=1;u<=v.size();u++) cout<<k[u]<<" ";
//                 cout<<m<<endl;
//             }
//             else ql(i+1);
//             check[j]=0;
//         }
//     }
// }

// int main(){
//     cin>>n;
//     for(int i=0;i<n;i++){
//         cin>>s[i];
//         v.push_back(s[i]);
//     }
//     cin>>m;
//     for(int i=0;i<n;i++){
//         if(v[i]==m){
//             swap(v[i],v[n-1]); break;
//         }
//     }
//     v.pop_back();
//     // for(auto x:v) cout<<x<<" ";
//     sort(v.begin(),v.end());
//     ql(1);
//     system("pause");
//     return 0;
// }

// // 4
// // bac nam dong tay
// // nam

#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n;
string m;
vector<string> v;
string x[100];

void back_track(int i,int bd){
    f(j,bd,v.size()){
        x[i]=v[j];
        if(i==v.size()){
            for(int u=1;u<=i;u++) cout<<x[u]<<" ";
            cout<<m<<endl;
        }
        // cout<<x[i]<<" ";
        else back_track(i+1,j+1);
    }
}

int main(){
    cin>>n;
    f(i,0,n){
        string s;
        cin>>s;
        v.push_back(s);
    }
    cin>>m;
    for(int i=0;i<n;i++){
        if(v[i]==m){
            swap(v[i],v[n-1]); break;
        }
    }
    v.pop_back();
    sort(v.begin(),v.end());
    back_track(1,0);
    system("pause");
    return 0;
}