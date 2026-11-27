#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	
	double a[m], b[m];
	for (int i=0;i<m;i++) {
		cin >> a[i];
	}
	for (int i=0;i<m;i++) {
		cin >> b[i];
	}
	
	cout << fixed << setprecision(1);
	for (int i=0;i<m;i++) {
		cout << i+1 << " " << a[i] << " " << b[i] << "\n";
	}
	

	return 0;
}

