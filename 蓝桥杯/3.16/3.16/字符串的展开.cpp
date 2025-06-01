#include <bits/stdc++.h>
using namespace std;
int p1, p2, p3;
string to(char left ,char right)
{
	string p;
	for (char i = left + 1; i < right; i++)
	{
		char temp = i;
		if (p1 == 1 && isupper(i))
			temp = tolower(i);
		else if (p1 == 2 && islower(i))
			temp = toupper(i);
		else if (p1 == 3) 
			temp = '*'; 
		p.append(p2, temp);
	}
	if (p3 == 2) 
		reverse(p.begin(), p.end()); 
	return p;
}
int main()
{
	cin >> p1 >> p2 >> p3;
	string s;
	cin >> s;
	string res;
	for (int i = 0; i < s.size(); i++)
	{
		if (s[i] == '-' && i != 0 && i != s.size() - 1)
		{
			char left = s[i - 1];
			char right = s[i + 1];
			if ((islower(left) && islower(right)) || (isdigit(left) && isdigit(right)))
			{
				if (left + 1 == right)
					continue;
				else if (left + 1 < right)
				{
					string temp = to(left, right);
					res += temp;
				}
				else
					res += '-';
			}
			else
				res += '-';
		}			
		else
			res += s[i];
	}
	cout << res << endl;
	return 0;
}