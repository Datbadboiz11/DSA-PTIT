#include<bits/stdc++.h>
using namespace std;

int main(){
	string s; cin>>s;
	int dem=0;
	for(int i=1;i<s.size();i+=2){
		if(s[i]!=s[i-1]) dem++;
	}
	cout<<dem*(dem-1)/2<<endl;
    system("pause");
	return 0;
}