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
    int t; cin>>t;
    stack<int> st;
    while(t--){
        string s; cin>>s;
        if(s=="PUSH"){
            int x; cin>>x;
            st.push(x);
        }
        if(s=="POP"){
            if(!st.empty()) st.pop();
        }
        if(s=="PRINT"){
            if(st.empty()) cout<<"NONE"<<endl;
            else cout<<st.top()<<endl;
        }
    }
    system("pause");
    return 0;
}