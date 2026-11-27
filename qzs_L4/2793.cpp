#include <bits/stdc++.h>
using namespace std;

int main() {
	long long z;
	int n;
	cin>>z>>n;
	int x;
	bool is_factor[n];
	
	for (int i = 0; i<n; i++) {
		cin>>x;
		if (z%x == 0) {
			is_factor[i] = true;
		} else {
			is_factor[i] = false;
		}
	}
	
	bool is_factor_offset[n];
	for (int i = 0; i<n-1;i++) {
		is_factor_offset[i]=is_factor[i+1];
	}
	is_factor_offset[n-1]=is_factor[0];
	
	for (int i = 0; i<n; i++) {
		if (is_factor[i]^is_factor_offset[i] == 1){
			cout << z;
			return 0;
		}
	}
	
	cout << "no";
	return 0;
}

