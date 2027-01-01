#include <iostream>
using namespace std;
int main()
{
	int number,base,power=1;
	cout<<"enter number:";
	cin>>number;
	cout<<"enter base:";
	cin>>base;
	cout<<"your power=";
	int co=1;
	while (co<=base)
	{
		power=power*number;
		co++;
		
		}
		cout<<power;

}