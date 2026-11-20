#include <bits/stdc++.h>
using namespace std;

int main() {
	/* 找出范围[a,b]之间的所有回文质数，每行输出一个
	5<=a,b<=1亿 */
	/* 思路：构造而非枚举判断。1亿是9位数且不是回文数，那么
	只需要找出1-8位数中所有回文数，再看是否符合[a,b]范围且是质数 */
	
	int a,b;
	cin >> a >> b;
	
	// 1-2位数中所有回文质数
	if (a<=5 && b>=5) cout << 5 << endl;
	if (a<=7 && b>=7) cout << 7 << endl;
	if (a<=11 && b>=11) cout << 11 <<endl;
	
	// 对于3位数，枚举
	for ()
	
	return 0;
}
