#pragma once
#include <iostream>
#include <string>
using namespace std;
class clsdate
{
private:
	string _date;
	short _day;
	short _month;
	short _dayintheyear;
	short _year;
public:
	clsdate( )
	{
		_date = "07/05/2025";
	}
	clsdate(short day, short month, short year)
	{
		_day = day;
		_month = month;
		_year = year;
	}
	void setday(short day)
	{
		_day = day;
	}
	short day()
	{
		return _day;
	}
	void setmonth(short month)
	{
		_month = month;
	}
	short month()
	{
		return _month;
	}

	void setyear(short year)
	{
		_year = year;
	}
	short year()
	{
		return _year;
	}

	void Print()
	{
		cout << _date << endl;
	}
};

