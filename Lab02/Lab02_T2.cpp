//Lab02_T2.cpp
//How much memory does each type use/
//sizeof(type) gives the number of bytes uses in memory.
#include <iostream>
using namespace std;
int main()
{
	cout<<"Data type\tBytes\tExample" <<endl;
	cout<<"---------\t-----\t--------" <<endl;
	cout<<"char\t\t" <<sizeof(char) << "\t'A'" <<endl;
	cout<<"bool\t\t" <<sizeof(bool) <<"\ttrue" <<endl;
	cout<<"int\t\t" <<sizeof(int) <<"\t19" <<endl;
	cout<<"float\t\t" <<sizeof(float) <<"\t3.5f" <<endl;
	cout<<"double\t\t" <<sizeof(double) <<"\t3.14159" <<endl;
	cout<<"longlong\t" <<sizeof(long) <<"\t900000000000" <<endl;
	return 0;
}