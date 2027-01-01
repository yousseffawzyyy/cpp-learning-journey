#include <iostream>
using namespace std;
int main()
{
	cout<<"Enter Number:";
int number,fact=1;
cin>>number;
int c=1;
for(c=1;c<=number;c++)
{
	fact=c*fact;
	}
	cout<<"it's factorial=";
	cout<<fact;
}