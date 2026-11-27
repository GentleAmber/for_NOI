#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	double a[n];
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	cout << fixed << setprecision(1);
	for (int i = 0; i < n; i++) {
		cout << i+1 << ":" << a[i] << "\n";
	}

	return 0;
}

