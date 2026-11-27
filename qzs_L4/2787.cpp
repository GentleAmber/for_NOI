#include <bits/stdc++.h>
using namespace std;

int main() {
	int m;
	cin >> m;
	int a[m];
	double avg=0;
	int i;
	for (i = 0; i < m; i++) {
		cin >> a[i];
		avg+=a[i];
	}
	avg /= i;
	cout << fixed<<setprecision(1)<< "AV=" << avg << "\n";
	
	for (int i = 0; i < m; i++) {
		if (a[i] > avg) {
			cout << i+1 << ":"<<a[i]<<"\n";
		}
	}

	return 0;
}

