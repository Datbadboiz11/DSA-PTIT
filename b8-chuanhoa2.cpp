#include <bits/stdc++.h>
using namespace std;
void chuanHoa(string &s)
{
    s[0] = toupper(s[0]);
    for(int i = 1 ; i < s.length() ; i++)
    {
        s[i] = tolower(s[i]);
    }
}
void hoa(string &s)
{
    for(char &x : s)
    {
        x = toupper(x);
    }
}
int main(){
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
        for(int i = 1 ; i < v.size() ; i++)
        {
            cout << v[i];
            if(i!=v.size()-1) cout<<" ";
            else cout<<", ";
        }
        hoa(v[0]);
        cout<<v[0]<<endl;
    }
}