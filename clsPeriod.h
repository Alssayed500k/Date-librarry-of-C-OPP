#pragma once
#include<iostream>
#include"clsDate.h"

using namespace std;

class clsPeriod
{
public:
	clsDate DateStart;
	clsDate DateEnd;
	clsPeriod(clsDate DateStart, clsDate DateEnd)
	{
		this->DateStart = DateStart;
		this->DateEnd = DateEnd;
	}

	static bool IsOverlapYear(clsPeriod& Peroid1, clsPeriod Peroid2)
	{
		if (
			clsDate::CompareDates(Peroid1.DateStart,
				Peroid2.DateEnd) ==
			clsDate::enDateCompare::Before
			||
			clsDate::CompareDates(Peroid1.DateEnd, Peroid2.DateStart) == clsDate::After
			)
			return false;
		else
			return true;

	}

	bool  IsOverlapYear(clsPeriod Peroid2)
	{
		return IsOverlapYear(*this, Peroid2);
	}

	void Print()
	{
		cout << "Period Start: ";
		DateStart.Print();

		cout << "Period End: ";
		DateEnd.Print();
	}

};

