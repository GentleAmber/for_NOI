#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	int x;
	
	int king = 0, queen = 0;
	for (int i = 0; i < n; i++) {
		cin >> x;
		if (x%2 == 0 && x > king) {
			king = x;
		}
		if (x%2 != 0 && x > queen) {
			queen = x;
		}
	}
	
	cout << "Ou king=" << king << "\nJi queen="
	<< 	queen;
	
	

	return 0;
}

