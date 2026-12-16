//Lab03-T1-Shopping bill with 18% sales tax
//File: Lab03_T1.cpp

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
const double TAX_RATE=0.18;
string itemName;
double price;
int quantity;

cout <<"Item name :";
getline(cin,itemName);
cout <<"Unit price :";
cin >>price;
cout <<"Quantity :";
cin >>quantity;

double subtotal=price*quantity;
double tax=subtotal*TAX_RATE;
double total=subtotal+tax;
cout <<fixed <<setprecision(2);

cout <<"------------------------Bill-----------------------" <<endl;
cout <<"Item			:" <<itemName <<endl;
cout <<"Subtotal		: Rs." <<subtotal <<endl;
cout <<"Tax(18%)		: RS." <<tax <<endl;
cout <<"Total			:Rs." <<total <<endl;
cout <<"---------------------------------------------------" <<endl;
return 0;
}
