#include <iostream>
using namespace std;
int main()
{
	
int number,base,p=1;
cout<<"Enter Number:";
cin>>number;
cout<<"Enter Base:";
cin>>base;

int c=1;
for(c=1;c<=base;c++)
{
	p=p*number;
	}
	cout<<"Power=";
	cout<<p;
}