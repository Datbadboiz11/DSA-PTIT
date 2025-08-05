#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n,m;
set<int> ke[100001];
int bac[100001];
bool used[100001];

void reset(){
    memset(used,false,sizeof(used));
    f(i,0,100001) ke[i].clear();
    memset(bac,0,sizeof(bac));
}

void euler(int u){
    stack<int> st;
    st.push(u);
    vector<int> EC;
    while(!st.empty()){
        int x=st.top();
        if(ke[x].size()!=0){
            int y=*ke[x].begin();
            st.push(y);
            ke[x].erase(y);
            ke[y].erase(x);
        }
        else{
            st.pop();
            EC.push_back(x);
        }
    }
    reverse(EC.begin(),EC.end());
    for(int x:EC) cout<<x<<" ";
    cout<<endl;
}

int main(){
    int g; cin>>g;
    while(g--){
        reset();
        cin>>n>>m;
        f(i,1,m+1){
            int x,y; cin>>x>>y;
            ke[x].insert(y);
            ke[y].insert(x);
            bac[x]++; bac[y]++;
        }
        euler(1);
    }
    system("pause");
    return 0;
}