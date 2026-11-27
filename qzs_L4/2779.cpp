#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	int a = 0, b = 1, c = a+b, count = 3;
	cout << setw(10) << a;
	cout << setw(10) << b;
	cout << setw(10) << c;
	
	while (count < n) {
		a = b;
		b = c;
		c = a + b;
		cout << setw(10) << c;
		count++;
		if (count % 5 == 0) {
			cout << "\n";
		}
	}

	return 0;
}

