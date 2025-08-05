#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;;

int n;
string s;
string tmp="[](){}";
vector<string> v;

bool check(string s){
    stack<char> st;
    for(char x:s){
        if(x=='['||x=='{'||x=='('){
            st.push(x);
        }
        else{
            if(st.empty()) return false;
            char y=st.top();
            st.pop();
            if((x==')'&&y!='(')||(x=='}'&&y!='{')||(x==']'&&y!='[')) return false;
        }
    }
    if(st.empty()) return true;
    return false;
}

void back_track(int i){
    f(j,0,tmp.size()){
        s+=tmp[j];
        if(s.size()==n){
            if(check(s)) v.push_back(s);
        }
        else back_track(i+1);
        s.pop_back();
    }
}

int main(){
    cin>>n;
    back_track(1);
    for(auto x:v) cout<<x<<" ";
    cout<<endl;
    system("pause");
    return 0;
}