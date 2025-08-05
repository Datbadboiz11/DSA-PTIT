#include<bits/stdc++.h>
using namespace std;

int a[1005], n, k, ok=1;

void kt(){
    for(int i=0;i<n;i++) a[i]=0;
}

void sinh(){
    int i=n-1;
    while(i>=0 && a[i]==1){
        a[i]=0; --i;
    }
    if(i<0) ok=0;
    else a[i]=1;
}

int check(string s, vector<int> v){
    int sum=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1') sum+=v[i];
    }
    if(sum==k) return 1;
    return 0;
}

int main(){
    cin >> n >> k;
    kt();
    vector<int> v(n);
    int dem=0;
    for(int i=0;i<n;i++) cin >> v[i];
    while(ok){
        string s="";
        for(int i=0;i<n;i++){
            s+=to_string(a[i]);
        }
        if(check(s, v)){
            for(int i=0;i<n;i++){
                if(s[i]=='1') cout << v[i] << " ";
            }
            cout << endl;
            ++dem;
        }
        sinh();
    }
    cout << dem << endl;
    system("pause");
    return 1;
}
