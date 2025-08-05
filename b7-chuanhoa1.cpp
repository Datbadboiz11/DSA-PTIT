#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void chuanHoa(string &s)
{
    s[0] = toupper(s[0]);
    for(int i = 1 ; i < s.length() ; i++)
    {
        s[i] = tolower(s[i]);
    }
}

int main(){
//    faster();
    int t; cin>>t;
    while(t--){
    	scanf("\n");
        string s ;getline(cin , s);
        stringstream ss(s);
        string x ;
        vector<string>v;
        while(ss >> x)
        {
            chuanHoa(x);
            v.push_back(x);
        }
        for(string x : v) cout << x << " ";
        cout << endl;
    }
    system("pause");
    return 0;
}