// giá trị tiền tố
#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define float double
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int main(){
    stack<int> st;
    string s;
    // int x;
    vector<int> v;
    while(cin>>s){
        if(s=="push"){
            int x;
            cin>>x;
            v.push_back(x);
        }
        if(s=="pop"){
            if(!v.empty()) v.pop_back();
        }
        if(s=="show"){
            if(v.empty()) cout<<"empty"<<endl;
            else{
                for(int i:v) cout<<i<<" ";
                cout<<endl;
            }
        }
    }
    system("pause");
    return 0;
}