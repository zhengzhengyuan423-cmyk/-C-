#include"Date.h"
int main()
{
	Date d1(2025, 5, 31);
	Date d2, d3, d4;
	Date d5(2021, 11, 13);
	Date d6(2027, 1, 1);

	if (d1 < d5)  cout << "yes" << endl;
	else cout << "no" << endl;

	d2 = d1;
	d2 += 200;
	d3 = d1 + 200;
	cout << d2 << ' ' << d3 << endl; 
	--d3;
	cout << (d2++) << ' ' << d3 << endl; 
	d6 -= 30000;
	cout << d6 << endl;

	cin >> d4;
	int a = d1 - d4;
	cout << a << endl;

	return 0;
}


