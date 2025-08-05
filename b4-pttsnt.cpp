#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void pt(int n){
    for(int i = 2; i <= sqrt(n); i++)
    {
        int res = 0;
        if(n % i == 0)
        {
        	
            while(n % i == 0)
            {
                n /= i;
                ++res;
            }
            cout << i << "(" << res << ")" << " ";
        }
    }
    if(n > 1) cout <<n<< "(1)";
}

int main(){
    int t;
    cin >> t;
    int dem=1;
    while(t--)
    {
        int n;
        cin >> n;
        cout<<"Test "<<dem<<": ";
        pt(n);
        cout << endl;
        ++dem;
    }
    system("pause");
    return 0;
}