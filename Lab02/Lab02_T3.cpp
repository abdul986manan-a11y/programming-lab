//File: Lab02_T3.cpp
//Bug hunt - fix 5 bugs
#include <iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 58;
	int quiz1 = 18; //Bug1: Variable name can't begin with digit
	char grade = 'B'; //Bug2: char uses single commas
	double cgpa = 3.45; //Big3: cgpa will not print completely without double
	// PASS_MARKS = 48; //Bug4: const can't be changed
	int semester = 1; //Bug5: semester wasn't declared here 
	cout << "Quiz 1        :" <<quiz1 <<endl;
	cout << "Grade         :" <<grade <<endl;
	cout << "CGPA          :" <<cgpa <<endl;
	cout <<"PASS_MARKS     :" <<PASS_MARKS <<endl;
	cout <<"Semester       :" <<semester <<endl;
	return 0;
}