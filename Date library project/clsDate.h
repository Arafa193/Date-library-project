#pragma once
#include <iostream>
#include <string>
using namespace std;
class clsdate
{
private:
	struct sdate
	{
		string _date;
		short _day;
		short _month;
		short _year;
	};

	short _day;
	short _month;
	short _year;
	short _dayintheyear;

	bool leapyear(short year)
	{
		return ((year % 4 == 0) && (year % 100)) ? 365 : 366;
	}
	short daysofthemonth(short month, short year)
	{
		return((month == 2) ? (leapyear(year) ? 28 : 29) : (month < 7) ? ((month % 2 != 0) ? 31 : 30) : ((month % 2 == 0) ? 31 : 30));
	}
	sdate Date(short _daysintheyear, short year)
	{
		sdate date;
		short days = _daysintheyear;
		date._month = 1;
		date._year = year;
		date._day = 0;
		while (true)
		{
			if (days > daysofthemonth(date._month, date._year))
			{

				days -= daysofthemonth(date._month, date._year);
				date._month++;
			}
			else
			{
				date._day = days;
				break;
			}
		}
		return date;

	}
public:
	sdate dates;
	clsdate()
	{   
		dates._day = 07;
		dates._month = 05;
		dates._year = 2025;
		dates._date = "07/05/2025";
	}
	clsdate(string date)
	{

		dates._date = date;
	}
	clsdate(short day, short month, short year)
	{

		dates._day = day;
		dates._month = month;
		dates._year = year;
		dates._date = to_string(dates._day) + "/" + to_string(dates._month) + "/" + to_string(dates._year);
	}

	clsdate(short dayinthyear, short year)
	{
		dates = Date(dayinthyear, year);

		dates._date = to_string(dates._day) + "/" + to_string(dates._month) + "/" + to_string(dates._year);
	}

	void setdays(short dayintheyear)
	{
		_dayintheyear = dayintheyear;
	}
	short getdays()
	{
		return _dayintheyear;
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

		cout << "The date is :: " << dates._date << endl;
		//cout << date._date << "/" << date._month << "/" << date._year << endl;
	}


	short DayOfWeekOrder(short day, short month, short year)
	{
		short a, y, m;
		a = (14 - month) / 12;
		y = year - a;
		m = _month + (12 * a) - 2;
		// Gregorian:
		//0:sun, 1:Mon, 2:Tue...etc
		return (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m)
			/ 12)) % 7;
	}
	string DayShortName(short DayOfWeekOrder)
	{
		string arrDayNames[] = {
		"Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
		return arrDayNames[DayOfWeekOrder];
	}
	short NumberOfDaysInAMonth()
	{
		if (dates._month < 1 || dates._month>12)
			return 0;
		int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		return (dates._month == 2) ? (leapyear(dates._year) ? 29 : 28) : days[dates._month - 1];
	}
	string MonthShortName(short MonthNumber)
	{
		string Months[12] = { "Jan", "Feb", "Mar",
		"Apr", "May", "Jun",
		"Jul", "Aug", "Sep",
		"Oct", "Nov", "Dec" };
		return (Months[MonthNumber - 1]);
	}

	void PrintMonthCalendar()
	{
		int NumberOfDays;
		// Index of the day from 0 to 6
		int current = DayOfWeekOrder(1, dates._month, dates._year);
		NumberOfDays = NumberOfDaysInAMonth();
		// Print the current month name
		printf("\n _______________%s_______________\n\n",
			MonthShortName(dates._month).c_str());
		// Print the columns
		printf(" Sun Mon Tue Wed Thu Fri Sat\n");
		// Print appropriate spaces
		int i;
		for (i = 0; i < current; i++)
			printf(" ");
		for (int j = 1; j <= NumberOfDays; j++)
		{
			printf("%5d", j);
			if (++i == 7)
			{
				i = 0;
				printf("\n");
			}
		}
		printf("\n _________________________________\n");
	}

	void Printyearclander()
	{  
		dates._day = 1;
		dates._month = 1;
		for (int i = 1; i <= 12; i++)
		{
			PrintMonthCalendar();
			dates._month++;
		}
	}
	void Isvalid()
	{  
		if ((daysofthemonth(dates._month, dates._year) >= dates._day) && (dates._month<13 && dates._month>=1))
		{
			cout << "it is a valid date " << endl;
		}
		else
		{
			cout << "it is an invalid date " << endl;
		}
	}
	
	bool IsDate1BeforeDate2(sdate Date1)
	{
		return (Date1._year< dates._year) ? true : ((Date1._year==dates._year) ? (Date1._month < dates._month? true : ((Date1._month ==dates._month) ? Date1._day < dates._day : false)) : false);
	} 
	bool IsLastDayInMonth()
	{
		return (dates._day == NumberOfDaysInAMonth());
	}
	bool IsLastMonthInYear(short Month)
	{
		return (Month == 12);
	}
    sdate IncreaseDateByOneDay(sdate Date)
	{
		if (IsLastDayInMonth())
		{
			if (IsLastMonthInYear(Date._month))
			{
				Date._month = 1;
				Date._day = 1;
				Date._year++;
			}
			else
			{
				Date._month = 1;
				Date._day++;
			}
		}
		else
		{
			Date._day++;
		}
		return Date;

	}

 
	
	 };
