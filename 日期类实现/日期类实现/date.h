#pragma once

#include <iostream>
#include<assert.h>
using namespace std;


class Date
{
public:
	friend ostream& operator<<(ostream& out, const Date& d);
	friend istream& operator>>(istream& in, Date& d);

	Date(int year = 1900, int month = 1, int day = 1);
	bool isleapyear(int year) const
	{
		if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
			return true;
		else   return false;
	}
	int getmonthday(int year, int month) const
	{
		assert(month > 0 && month < 13);
		static int monthday[13] = { -1,31,28,31,30,31,30,31,31,30,31,30,31 };
		if (month == 2)
		{
			if (isleapyear(year))
				return 29;
			else
				return 28;
		}
		else
			return monthday[month];
	}

	bool Checkdate()const;

	bool operator< (const Date d) const;
	bool operator> (const Date d) const;
	bool operator== (const Date d) const;
	bool operator!= (const Date d) const;

	Date& operator+=(int day);
	Date& operator-=(int day);
	Date operator+(int day) const;
	Date operator-(int day) const;

	int operator-(const Date d) const;

	Date& operator++();
	Date& operator--();
	Date operator++(int);

private:
	int _year;
	int _month;
	int _day;
};

ostream& operator<<(ostream& out, const Date& d);
istream& operator>>(istream& in, Date& d);
