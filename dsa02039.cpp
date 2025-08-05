//int n, ok, dem, a[100];
//
//void kt(){
//	dem = 1;
//	a[1] = n;
//}
//
//void sinh(){
//	int i = dem;
//	while(i >= 1 && a[i] == 1)
//	{
//		--i;
//	}
//	if(i == 0) ok = 0;
//	else
//	{
//		a[i]--;
//		int thieu = dem - i + 1;
//		dem = i;
//		int q = thieu / a[i]; int r = thieu % a[i];
//		if(q != 0)
//		{
//			for(int j = 1; j <= q; j++)
//			{
//				a[++dem] = a[i]; 
//			}
//		}
//		if(r != 0) a[++dem] = r;
//	}
//}
//
//int main(){
//	cin >> n;
//	kt();
//	ok = 1;
//	while(ok)
//	{
//		for(int i = 1; i <= dem; i++)
//		{
//			cout << a[i] << " ";
//		}
//		cout << endl;
//		sinh();
//	}
//	return 0;
//}

#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
#define v(x) vector<x>
#define f(i, l, r) for (int i = l; i < r; i++)
#define faster() cin.tie(0); ios_base::sync_with_stdio(false); cout.tie(0);
using namespace std;

int n, ok, dem, a[100];

void kt(){
	dem = 1;
	a[1] = n;
}

void sinh(){
	int i = dem;
	while(i >= 1 && a[i] == 1)
	{
		--i;
	}
	if(i == 0) ok = 0;
	else
	{
		a[i]--;
		int thieu = dem - i + 1;
		dem = i;
		int q = thieu / a[i]; int r = thieu % a[i];
		if(q != 0)
		{
			for(int j = 1; j <= q; j++)
			{
				a[++dem] = a[i]; 
			}
		}
		if(r != 0) a[++dem] = r;
	}
}


int main(){
    int t; cin>>t;
    while(t--){
        cin >> n;
        kt();
        ok = 1;
        int cnt=0;
        while(ok)
        {
            ++cnt;
            sinh();
        }
        kt(); ok=1;
        cout<<cnt<<endl;
        while(ok)
        {
            cout<<"(";
            for(int i = 1; i <= dem; i++)
            {
                cout << a[i];
                if(i!=dem) cout<<" ";
            }
            cout << ") ";
            sinh();
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
