#include <bits/stdc++.h>
using namespace std;

int main() {
	int l;
	cin >> l;
	
	if (l == 1) {
		cout << 0;
	}
	
	int primenum = 2, sum = 2, count = 0;
	
	while (sum <= l) {
		sum += primenum;
		cout << primenum << endl;
		count++;
		
		bool isprime = false;
		while (!isprime) {
			primenum++;
			int i = 2;
			for (; i < primenum; i++) {
				if (primenum % i == 0) {
					break;
				}
			}
			if (i == primenum) {
				isprime = true;
			}
			
		}
	}
	 
	cout << count;
	

	return 0;
}
