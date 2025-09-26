// Problems #41 to #45.cpp : This file contains the 'main' function.
#include <iostream>
#include<string>
#include<cmath>
using namespace std;
float ReadPositiveNumber(string message)
{
	float number = 0;
	do {
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;

}
float HoursToDays(float Hour) {
	return Hour / 24;
}
float HoursToWeeks(float Hours) {
	//return HoursToDays(Hour) / 7;
	return Hours / (24 * 7);
}
float DaysToWeeks(float Days) {
	
	return Days /  7;
}
struct strTaskDuration {
	int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;

};
strTaskDuration ReadTaskDuration() {

	strTaskDuration TaskDuration;
	TaskDuration.NumberOfDays = ReadPositiveNumber("Please enter number of days?");
	TaskDuration.NumberOfHours = ReadPositiveNumber("Please enter number of hours?");
	TaskDuration.NumberOfMinutes = ReadPositiveNumber("Please enter number of minutes?");
	TaskDuration.NumberOfSeconds = ReadPositiveNumber("Please enter number of seconds?");
	return TaskDuration;
}
int TaskDurationInSeconds(strTaskDuration TaskDuration) {

	int totalSecond = 0;

	totalSecond += TaskDuration.NumberOfDays * 24 * 60 * 60;
	totalSecond += TaskDuration.NumberOfHours * 60 * 60;
	totalSecond +=TaskDuration.NumberOfMinutes * 60;
	totalSecond += TaskDuration.NumberOfSeconds;
	return totalSecond;



}

strTaskDuration SecondsToTaskDuration(int TotalSeconds)
{
	strTaskDuration TaskDuration;  // Variable to store the converted time values.

	// Constants for time conversion.
	const int SecondsPerDay = 24 * 60 * 60;
	const int SecondsPerHour = 60 * 60;
	const int SecondsPerMinute = 60;

	int Remainder = 0;  // Variable to store remaining seconds after each conversion.

	// Convert total seconds into days, hours, minutes, and seconds.
	TaskDuration.NumberOfDays = floor(TotalSeconds / SecondsPerDay);
	Remainder = TotalSeconds % SecondsPerDay;

	TaskDuration.NumberOfHours = floor(Remainder / SecondsPerHour);
	Remainder = Remainder % SecondsPerHour;

	TaskDuration.NumberOfMinutes = floor(Remainder / SecondsPerMinute);
	Remainder = Remainder % SecondsPerMinute;

	TaskDuration.NumberOfSeconds = Remainder;  // Remaining seconds.

	return TaskDuration;  // Return the structured task duration.
}

void PrintTaskDurationDetails(strTaskDuration TaskDuration) {

	cout << endl<<TaskDuration.NumberOfDays << ":"
		<< TaskDuration.NumberOfHours << ":"
		<< TaskDuration.NumberOfMinutes << ":"
		<< TaskDuration.NumberOfSeconds << endl;





}
enum enDayOfWeek{ Sat = 1, Sun = 2, Mon = 3, Tue = 4, Wed = 5, Thu = 6, Fri = 7 };
int ReadNumberInRange(string Message, int From, int To) {
	int number = 0;
	do {
		cout << Message << endl;
		cin >> number;

	}while(number < From || number > To);
	return number;





}
enDayOfWeek ReadDayOfWeek() {


	return (enDayOfWeek)ReadNumberInRange("Please enter day number (Sat=1, Sun=2, Mon=3, Tue=4, Wed=5, Thu=6, Fri=7)?", 1, 7);
}
string GetDayOfWeek(enDayOfWeek Day) {

	switch (Day) {
	case enDayOfWeek::Sat:
		return "Saturday";
	case enDayOfWeek::Sun:
		return "Sunday";
	case enDayOfWeek::Mon:
		return "Monday";
	case enDayOfWeek::Tue:
		return "Tuesday";
	case enDayOfWeek::Wed:
		return "Wednesday";
	case enDayOfWeek::Thu:
		return "Thursday";
	case enDayOfWeek::Fri:
		return "Friday";
	default:
		return "Not a valid Day";
	}




}

enum enMonthOfYear {
	Jan = 1, Feb = 2, Mar = 3, Apr = 4, May = 5,
	Jun = 6, Jul = 7, Aug = 8, Sep = 9, Oct = 10,
	Nov = 11, Dec = 12
};
enMonthOfYear ReadmonthOfYear() {
	return (enMonthOfYear)ReadNumberInRange("Please enter a month [1 to 12]:", 1, 12);

}
string GetMonthOfYear(enMonthOfYear Month) {

	switch (Month)
	{
	case enMonthOfYear::Jan:
		return "January";
	case enMonthOfYear::Feb:
		return "February";
	case enMonthOfYear::Mar:
		return "March";
	case enMonthOfYear::Apr:
		return "April";
	case enMonthOfYear::May:
		return "May";
	case enMonthOfYear::Jun:
		return "June";  // Fixed typo: Changed "Jun" to "June"
	case enMonthOfYear::Jul:
		return "July";
	case enMonthOfYear::Aug:
		return "August";
	case enMonthOfYear::Sep:
		return "September";
	case enMonthOfYear::Oct:
		return "October";
	case enMonthOfYear::Nov:
		return "November";
	case enMonthOfYear::Dec:
		return "December";
	default:
		return "Not a valid Month";  // Default case (should never be reached).
	}



}


int main()
{    //41


	/*float hour = ReadPositiveNumber(" please neter a number of hour?");
	cout << "Hours in day:" << HoursToDays(hour) << endl;
	cout << "Hours in week:" << HoursToWeeks(hour) << endl;*/

	/*float NumberOfHours = ReadPositiveNumber(" please neter  number of hour?");
	float NumberOfDays = HoursToDays(NumberOfHours);
	float NumberOfWeeks = DaysToWeeks(NumberOfDays);


	cout << endl<<endl << "*****************" << endl;
	cout << "Total Hours:" << NumberOfHours << endl;
	cout << "Total Days:" << NumberOfDays << endl;
	cout << "Total Weeks:" << NumberOfWeeks << endl;*/

	//42
	/*cout << "\nTask Duration In Seconds: " << TaskDurationInSeconds(ReadTaskDuration());
	cout << endl;*/



	//43


	/*int TotalSeconds = ReadPositiveNumber("Pllease enter total seconds?");
	PrintTaskDurationDetails(SecondsToTaskDuration(TotalSeconds));*/

	//44


	//cout << GetDayOfWeek(ReadDayOfWeek());

	//45
	

	cout << GetMonthOfYear(ReadmonthOfYear());








}















