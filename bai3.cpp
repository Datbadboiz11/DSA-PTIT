#include <iostream>
#include <vector>
using namespace std;

void slove(int n,int k,int bd, vector<int> v) {
    if(v.size()==k) {
        for(int i=0;i<k;i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i=bd;i<=n;i++){
        v.push_back(i);
        slove(n,k,i,v);
        v.pop_back();
    }
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> v;
    slove(n,k,1,v);
    return 0;
}
