#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
int main() {
		int n; cin >> n;
		int M[100000];
		for (int i = 0; i < n; i++)cin >> M[i];
		int x = 1;
		vector<vector<int>> N;
		for (int i = 0; i < n - 1; i++) {
            int min = i;
			for (int j = i; j < n; j++) {
				if (M[min] > M[j]) {
                    min = j;
				}
			}
            swap(M[min], M[i]);
			vector<int> X;
			for (int l = 0; l < n; l++)X.push_back(M[l]);
			N.push_back(X);
		}
		for (int i = N.size() - 1; i >= 0; i--) {
			cout << "Buoc " << i + 1 << ": ";
			for (int j = 0; j < n; j++)
				cout << N[i][j] << " ";
			cout << endl;
		}
}