#include<bits/stdc++.h>

using namespace std;

int a[1005], n, ok = 1;

void kt(){
    for(int i = 1; i <= n; i++) a[i] = 0;
}

void sinh(){
    int i = n;
    while(i >= 1 && a[i] == 1)
    {
        a[i] = 0;
        --i;
    }
    if(i == 0) ok = 0;
    else a[i] = 1; 
}

int check(string s){
    int l = 0, r = s.size() - 1;
    while(l <= r){
        if(s[l] != s[r]) return 0;
        else{
            ++l; --r;
        }
    }
    return 1;
}

int main(){
    cin >> n;
    kt();
    while(ok){
        string s = "";
        for(int i = 1; i <= n; i++){
            s += to_string(a[i]);
        }
        if(check(s)){
            for(char x : s){
                cout << x << " ";
            }
            cout << endl;
        }
       
        sinh();
    }
    system("pause");
    return 0;
}