#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void nhonhatbentrai(int n,int a[],int L[]){
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty()&&a[i]<a[st.top()]){
            L[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        L[st.top()]=-1;
        st.pop();
    }
}

void nhonhatbenphai(int n,int a[],int R[]){
    stack<int> st;
    f(i,0,n){
        while(!st.empty()&&a[i]<a[st.top()]){
            R[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()){
        R[st.top()]=n;
        st.pop();
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n],L[n],R[n];
        f(i,0,n) cin>>a[i];
        nhonhatbenphai(n,a,R);
        nhonhatbentrai(n,a,L);
        ll res=0;
        f(i,0,n){
            int w=R[i]-L[i]-1;
            ll dt=w*a[i];
            res=max(res,dt);
        }
        cout<<res<<endl;
    }
    system("pause");
    return 0;
}



