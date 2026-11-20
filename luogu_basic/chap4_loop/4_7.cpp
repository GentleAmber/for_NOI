#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	long long ind = 1, s = 0;
	
	cin >> n;
	for (int i = 1; i <= n; i++) {
		ind *= i;
		s += ind;
	}
	cout << s << endl;
	
	return 0;
}
