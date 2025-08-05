// doan lien tiep
// Cho dãy số A[] có N phần tử. Với mỗi vị trí thứ i trong dãy, hãy tính độ dài của đoạn liên tiếp tính từ i trở về phía trước mà các giá trị đều nhỏ hơn hoặc bằng A[i].

// Input: Dòng đầu ghi số bộ test (không quá 10). Mỗi test có 2 dòng.

// 1
// 7
// 100 80 60 70 60 75 85

// Dòng đầu tiên gồm 1 số nguyên N (1 ≤ N ≤ 105).
// Dòng tiếp theo gồm N số nguyên A1, A2, …, AN (1 ≤ A[i] ≤ 106).

// Output

// 1 1 1 2 1 4 6

// Với mỗi bộ test, in ra dãy kết quả trên một dòng.

#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), l(n);
        for (int &i : a) cin >> i;
        stack<int> st;
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && a[st.top()] <= a[i]) {
                st.pop();
            }
            if (st.empty()) l[i] = 0;
            else l[i] = st.top() + 1;
            st.push(i);
        }
        for (int i = 0; i < n; ++i) {
            cout << i - l[i] + 1 << " ";
        }
        cout << "\n";
    }
    return 0;
}