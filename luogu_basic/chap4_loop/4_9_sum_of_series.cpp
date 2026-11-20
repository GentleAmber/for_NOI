#include <bits/stdc++.h>
using namespace std;

int main() {
	/* 给出整数k（1<=k<=15），求一个最小的n使Sn>k
		Sn=1+1/2+1/3+...+1/n
	 */
	 
	int k;
	cin >> k;
	int n = 1;
	double sn = 1;
	
	while(sn <= k) {
		n += 1;
		sn += (double)1/n;
	}
	
	cout << n;

	return 0;
}
