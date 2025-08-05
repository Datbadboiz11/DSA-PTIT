#include<bits/stdc++.h>

using namespace std;

// NGAN XEP HANG DOI

int main(){
    // stack<int> st; // khai bao 1 pham vi ngan xep
    // // them 1 phan tu vao trong stack
    // st.push(1); st.push(2); st.push(3); // stack luc nay la (1 2 3)
    // // in ra phan tu cuoi cung trong stack
    // cout << st.top() << endl;
    // // in ra so luong phan tu
    // cout << st.size() << endl;
    // // xoa 1 phan tu cuoi cung cua ngan xep
    // st.pop(); st.pop();
    // // kiem tra ngan xep co rong hay khong
    // if(st.empty()) cout << "NO" << endl;
    

    // chuyen doi nhi phan 1 so
    int n; cin >> n;
    stack<int> st;
    while(n != 0)
    {
        st.push(n % 2);
        n /= 2;
    }
    while(!st.empty())
    {
        cout << st.top();
        st.pop();
    }
    return 0;
}