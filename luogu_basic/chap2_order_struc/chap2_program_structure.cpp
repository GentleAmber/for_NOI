#include <bits/stdc++.h>
using namespace std;

int main() {
	double s,v;
	int travel_min;
	int des_min = 8 * 60;
	int start_hh, start_mm;
	scanf("%lf%lf", &s, &v);
	
	travel_min = ceil(s/v);
	int setoff_min = des_min - 10 - travel_min;
	
	// set off a day ahead
	if (setoff_min < 0) {
		setoff_min += 24 * 60;
		start_hh = setoff_min /60;
		start_mm = setoff_min % 60;
	// set off on the same day
	} else {
		start_hh = setoff_min /60;
		start_mm = setoff_min % 60;
	}
	
	printf("%02d:%02d", start_hh, start_mm);

	return 0;
}
