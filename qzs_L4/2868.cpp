#include <bits/stdc++.h>
using namespace std;

void draw(int x) {
	for (int i = 1; i <= x*x; i++) {
		cout <<setw(3)<< i;
		if (i % x == 0) {
			cout << "\n";
		}
	}
}

int main() {
	int n;
	cin >> n;
	
	for (int i = 1; i <= n; i++) {
		draw(i);
	}
	
	return 0;
}

