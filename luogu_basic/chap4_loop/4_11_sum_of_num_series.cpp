#include <bits/stdc++.h>
using namespace std;

int main() {
	/* Calculate Sn=0.1+0.2+...+(n-0.2)+(n-0.1). n is an integer no larger
	than 100 */
	
	int n;
	cin >> n;
	
	double ele = 0.1, sn=0;
	while (ele + 0.01 < n) {
		sn += ele;
		ele += 0.1;
	}
	
	cout << sn;

	return 0;
}
