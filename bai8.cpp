// #include <bits/stdc++.h>
// using namespace std;

// void testCase() {
//     string s; cin >> s;
//     int sl = 0, dd[256] = {};
//     for (int i = 0; i < s.length(); ++i) {
//         dd[s[i]]++;
//         if (dd[s[i]] == 1) {
//             sl++;
//         }
//     }
//     memset(dd, 0, sizeof(dd));
//     int cnt = 0, index = 0, res = s.length();
//     for (int i = 0; i < s.length(); ++i) {
//         dd[s[i]]++;
//         if (dd[s[i]] == 1) {
//             cnt++;
//         }
//         if (cnt == sl) {
//             while (dd[s[index]] > 1) {
//                 dd[s[index]]--;
//                 index++;
//             }
//             res = min(res, i - index + 1);
//         }
//     }
//     cout << res;
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL); cout.tie(NULL);

//     int T = 1; cin >> T;
//     while (T--) {
//         testCase();
//         cout << "\n";
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// void testCase() {
//     string s; cin >> s;
//     int sl = 0, dd[256] = {};
//     for (int i = 0; i < s.length(); ++i) {
//         dd[s[i]]++;
//         if (dd[s[i]] == 1) {
//             sl++;
//         }
//     }
//     memset(dd, 0, sizeof(dd));
//     int cnt = 0, index = 0, res = s.length();
//     for (int i = 0; i < s.length(); ++i) {
//         dd[s[i]]++;
//         if (dd[s[i]] == 1) {
//             cnt++;
//         }
//         if (cnt == sl) {
//             while (dd[s[index]] > 1) {
//                 dd[s[index]]--;
//                 index++;
//             }
//             res = min(res, i - index + 1);
//         }
//     }
//     cout << res;
// }

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int tmp=0,d[256]={0};
        for (int i=0;i<s.length();++i) {
            d[s[i]]++;
            if(d[s[i]]==1) {
                tmp++;
            }
        }
        memset(d,0,sizeof(d));
        int cnt=0,index=0,res=s.length();
        for(int i=0;i<s.length();++i) {
            d[s[i]]++;
            if(d[s[i]]==1) cnt++;
            if(cnt==tmp) {
                while(d[s[index]]>1){
                    d[s[index]]--;
                    index++;
                }
                res=min(res,i-index+1);
            }
        }
        cout<<res<<endl;
    }
    return 0;
}