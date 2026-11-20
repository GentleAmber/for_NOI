#include <bits/stdc++.h>
using namespace std;

int main() {
	/*
	骑士的工资：第一天1块钱，之后两天（DAY2, DAY3）每天两块钱，
	之后三天每天三块钱，问在前k天里（k<=10000）骑士一共获得多少钱？
	*/

	int k;
	cin >> k;
	
	int money = 0, count_day = 1;
	while (k > 0) {
		if (k >= count_day) {
			money += count_day * count_day; // 第n天收获n元所以是平方
		} else {
			money += k * count_day; 
		}
//		cout << "k=" << k << ". money=" << money << endl;
		k -= count_day;	
		count_day++;
	}
	
	cout << money;
	
	return 0;
}
