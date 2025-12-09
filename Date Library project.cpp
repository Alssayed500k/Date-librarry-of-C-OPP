// Project Date 
#include <iostream>
#include"clsDate.h"
#include"clsPeriod.h"
//#include"clsPeriod.h"
using namespace std;
int main()
{
	clsDate Date1;
	clsDate Date2("29/2/2000");
	clsDate Date3(15, 6, 2025);
	clsDate Date4(500, 2025);

	Date1.Print();
	Date2.Print();
	Date3.Print();
	Date4.Print();
	//Is lapover Years 
	//cout << clsPeriod::IsOverlapYear(clsPeriod(Date1, Date2), clsPeriod(Date3, Date4));
	clsPeriod Peroid(clsDate(22, 10, 2025), clsDate(1, 9, 2025));

	cout << Peroid.IsOverlapYear(clsPeriod(clsDate(30 , 10 , 2025) , clsDate(10 , 10 , 2025)));
	

	return 0;
}
