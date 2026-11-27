#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,a,b;
	cin>>n>>a>>b;
	
	int x[n];
	x[0] = 0;
	for (int i = 1; i <= n; i++) {
		x[i] = (x[i-1]*a+b) % 999983;
		cout << x[i] << " ";
	}

	return 0;
}

