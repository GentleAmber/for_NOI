#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	int height[n], voice[n];
	for (int i = 0; i < n; i++) {
		cin >> height[i] >> voice[i];
	}
	
	int rec_voice[n];
	memset(rec_voice, 0, sizeof(int)*n);
	
	for (int i = 0; i < n; i++) {
		if (i == 0) {
			for (int j = 1; j < n; j++) {
				// 第一个身高比它高的奶牛能听到
				// 听到后传播中止
				if (height[j] > height[i]) {
					rec_voice[j] += voice[i];
					break;
				}
			}
		} else if (i == n-1) {
			for (int j = n-2; j >= 0; j--) {
				// 第一个身高比它高的奶牛能听到
				// 听到后传播中止
				if (height[j] > height[i]) {
					rec_voice[j] += voice[i];
					break;
				}
			}
		} else {
			for (int j = i+1; j < n; j++) {
				// 第一个身高比它高的奶牛能听到
				// 听到后传播中止
				if (height[j] > height[i]) {
					rec_voice[j] += voice[i];
					break;
				}
			}
			for (int j = i-1; j >= 0; j--) {
				if (height[j] > height[i]) {
					rec_voice[j] += voice[i];
					break;
				}
			}
		}
	}
	
	int max_voi = 0;
	for (int i = 0; i < n; i++) {
		if (rec_voice[i] > max_voi) {
			max_voi = rec_voice[i];
		}
	}
	
	cout << max_voi;

	return 0;
}

