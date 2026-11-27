#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,k;
	cin>>n>>k;
	
	int a[n];
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	int min = a[0], max = a[0];
	for (int i = 1; i < n; i++) {
		if (min > a[i]) {
			min = a[i];
		}
		if (max < a[i]) {
			max = a[i];
		}
	}
	
	for (int i = 0; i < n; i++) {
		if (a[i] < k) {
			a[i] = min;
		} else if (a[i] > k) {
			a[i] = max;
		}
	}
	
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	

	return 0;
}

