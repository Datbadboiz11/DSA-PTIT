#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

void interchage_sort(int a[], int n){
    int dem=0;
	for(int i = 0; i < n - 1; i++)
	{
        ++dem;
		for(int j = i+1; j < n; j++)
		{
			if(a[j] < a[i])
			{
				swap(a[i], a[j]);
			}
		}
        cout<<"Buoc "<<dem<<": ";
        f(i,0,n) cout<<a[i]<<" ";
        cout<<endl;
	}
}


int main(){
    faster();
        int n; cin>>n; int a[n];
        f(i,0,n) cin>>a[i];
        interchage_sort(a,n);
    system("pause");
    return 0;
}