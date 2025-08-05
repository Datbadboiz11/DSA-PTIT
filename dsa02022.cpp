// #include<bits/stdc++.h>
// #define mod 1000000007
// #define ll long long
// #define v(x) vector<x>
// #define f(i, l, r) for (int i = l; i < r; i++)
// #define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
// using namespace std;

// int n=8,a[100],x[100],ok=1;
// vector<vector<int>> v;

// void kt(){
//     f(i,0,n) a[i]=0;
// }

// void sinh(){
//     int i=n;
//     while(i>=1&&a[i]==1){
//         a[i]=0; --i;
//     }
//     if(i==0) ok=0;
//     else a[i]=1;
// }

// int main(){
//     kt();
//     while(ok){
//         f(i,0,n){
//             if(i==1&&a[i]==0&&a[i-1]==0) continue;
//             if(i==4&&a[i]==0) continue;
//             if(i==2&&a[i]==0) continue;
//             if(a[i]) cout<<"2";
//             else cout<<"0";
//             if(i==1||i==3) cout<<"/";
//         }
//         cout<<endl;
//         sinh();
//     }
//     system("pause");
//     return 0;
// }

// 02/02/2000
// 02/02/2002
// 02/02/2020
// 02/02/2022
// 02/02/2200
// 02/02/2202
// 02/02/2220
// 02/02/2222
// 20/02/2000
// 20/02/2002
// 20/02/2020
// 20/02/2022
// 20/02/2200
// 20/02/2202
// 20/02/2220
// 20/02/2222
// 22/02/2000
// 22/02/2002
// 22/02/2020
// 22/02/2022
// 22/02/2200
// 22/02/2202
// 22/02/2220
// 22/02/2222

#include <bits/stdc++.h>
using namespace std;

string s(8, '0');
vector<string> res;

void solve() {
    int d = stoi(s.substr(0, 2));
    int m = stoi(s.substr(2, 2));
    int y = stoi(s.substr(4));
    if (d > 0 && d <= 31 && m > 0 && m <= 12 && y >= 2000) {
        string tmp = s;
        tmp.insert(2, 1, '/');
        tmp.insert(5, 1, '/');
        res.push_back(tmp);
    }
}

void Try(int i) {
    for (int j = 0; j <= 1; ++j) {
        if (j == 0) s[i] = '0';
        else s[i] = '2';

        if (i == 7) solve();
        else Try(i + 1);
    }
}

void testCase() {
    Try(0);
    sort(res.begin(), res.end());
    for (string i : res) cout << i << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int T = 1;
    while (T--) {
        testCase();
    }
    return 0;
}