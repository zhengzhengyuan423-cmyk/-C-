#include "date.h"

Date::Date(int year, int month, int day)
{
	_year = year;
	_month = month;
	_day = day;
	if (!Checkdate())
	{
		cout << "日期非法" << endl;
	}
}


bool Date::Checkdate() const
{
	if (_month > 0 && _month < 13)
	{
		if (_day > 0 && _day <= getmonthday(_year, _month))
			return true;
	}

	return false;
}

ostream& operator<<(ostream& out, const Date& d)
{
	out << d._year << '/' << d._month << '/' << d._day;
	return out;
}

istream& operator>>(istream& in,  Date& d)
{
	cout << "请依次输入年月日:>";
	in >> d._year >> d._month >> d._day;
	if (!d.Checkdate())
	{
		cout << "日期非法" << endl;
	}

	return in;
}

bool Date::operator< (const Date d) const
{
	assert(Checkdate());
	if (_year < d._year)
		return true;
	else if (_year == d._year)
	{
		if (_month < d._month)  return true;
		else if (_month == d._month)
		{
			if (_day < d._day) return true;
		}
	}

	return false;
}
bool Date::operator> (const Date d) const
{
	assert(Checkdate());
	if (*this < d || *this == d) return false;
	else                          return true;
}
bool Date::operator== (const Date d) const
{
	assert(Checkdate());
	if (_year == d._year && _month == d._month && _day == d._day)
		return true;
	else   return false;
}
bool Date::operator!= (const Date d) const
{
	assert(Checkdate());
	if (*this==d) return false;
	else   return true;
}


Date& Date::operator+=(int day) 
{
	assert(Checkdate());
	if (_day > 0)
	{
		_day += day;
		while (_day > getmonthday(_year, _month))
		{
			_day -= getmonthday(_year, _month);
			_month++;
			if (_month == 13)
			{
				_month = 1;
				_year++;
			}
		}
	}
	if (day < 0)
	{
		*this -= (-day);
	}
	return *this;
}
Date& Date::operator-=(int day)
{
	assert(Checkdate());
	if (day > 0)
	{
		_day -= day;
		while (_day < 1)
		{
			_month--;
			if (_month == 0)
			{
				_month = 12;
				_year--;
			}
			_day += getmonthday(_year, _month);
		}
	}
	if (day < 0)
	{
		*this += (-day);
	}

	return *this;
}

Date Date::operator+(int day) const
{
	Date temp = *this;
	temp += day;
	return temp;
}
Date Date::operator-(int day) const
{
	Date temp = *this;
	temp -= day;
	return temp;
}


int Date::operator-(const Date d) const
{
	assert(Checkdate() && d.Checkdate());
	int day = 0;
	Date temp = *this;
	if (temp > d)
	{
		while (temp._year != d._year)
		{
			if (isleapyear(temp._year - 1)) day += 366;
			else                            day += 365;
			temp._year--;
		}
		if (temp > d)
		{
			while (temp != d)
			{
				--temp;
				day++;
			}
		}
		else if (temp < d)
		{;
			while (temp != d)
			{
				++temp;
				day--;
			}
		}
	}
	else if (*this == d)   return 0;
	if (temp < d)
	{
		while (temp._year != d._year)
		{
			if (isleapyear(temp._year)) day += 366;
			else                        day += 365;
			temp._year++;
		}
		if (temp > d)
		{
			while (temp != d)
			{
				--temp;
				day--;
			}
		}
		else if (temp < d)
		{
			while (temp != d)
			{
				++temp;
				day++;
			}
		}
	}
	return day;
}


Date& Date::operator++()
{
	*this += 1;
	return *this;
}
Date& Date::operator--()
{
	*this -= 1;
	return *this;
}
Date Date::operator++(int)
{
	Date tmp(*this);
	*this += 1;
	return tmp;
}
