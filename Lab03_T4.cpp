#include <iostream>
using namespace std;
int main()
{
	int quiz1=7, quiz2=8, quiz3=9;
	double fahrenheit=98.6;
	int obtained=45, total=68;int bonus=10;
	double average= (quiz1+quiz2+quiz3)/3; //Bug1: Variabled hadn't round braces around them and change 3 to 3.0 to avoid integer division
	double calcius= 5.0/9.0*(fahrenheit-32); //Bug2: '5' and '7' must have a '.0' to print the full answer
	double percentage=obtained/total*100; //Bug3: obtained/total=0 due to integer division, cast double 
	bonus =5; //Bug4: bonus=5 overwrite old value 10
	int leftover=17%4; //Bug5: % operator doedn't work with double so changed 17.5 to 17
	
	cout <<"Average		:" <<average <<endl;
	cout <<"Calcius		:" <<calcius <<endl;
	cout <<"Percentage	:" <<percentage <<endl;
	cout <<"Bonus		:" <<bonus <<endl;
	cout <<"Leftover	:" <<leftover <<endl;
	return 0;
}