#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

void hvi(string digits) {
    sort(digits.begin(), digits.end());
    set<string> se;
    do {
        se.insert(digits);
    } while (next_permutation(digits.begin(), digits.end()));
    vector<int> v;
    for (string x:se) {
        long long num=stoll(x);
        v.push_back(num);
    }
    sort(v.begin(),v.end());
    for(int x:v) cout<<x<<endl;
}

int main() {
    int t; cin>>t;
    while(t--){
        string s;
        cin >> s;
        hvi(s);
    }
    return 0;
}
