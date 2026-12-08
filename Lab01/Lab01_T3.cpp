#include <iostream>
using namespace std //Bug1: ';' is missi g after std
int main()
{
	cout <<"Welcome to the Lab!" <<endl //Bug2: ';' is missing after endl
	Cout <<"Today we learn \"C++\"." <<endl; //Bug3: 'Cout' should begin with small 'c'
	cout <<"Files are in C:\Lab01" << endl; //Bug4: \L was wrong, \\is needed for backslash
	cout <<"Bye! << endl;  
    //Bug5: " is missing after Bye!
    return 0;
}