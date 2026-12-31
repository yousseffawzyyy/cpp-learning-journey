#include <iostream>
using namespace std;
double sum(double c1,double c2)
{return(c1+c2);}
double sub(double c1,double c2)
{return(c1-c2);}
double mul(double c1,double c2)
{return(c1*c2);}
double dv(double c1,double c2)
{
	if (c2==0)
	{cout<<"error ";return 404;}
	else{return (c1/c2);}
}


int main()
{
	double x,y;
	char z;
cout<<"Enter number:";
cin>>x;
cout<<"Enter sign:";
cin>>z;
cout<<"Enter number:";
cin>>y;

if(z=='+'){cout<<sum(x,y);}
else if(z=='-'){cout<<sub(x,y);}
else if(z=='*'){cout<<mul(x,y);}
else if(z=='/'){cout<<dv(x,y);}
else{cout<<"error";}
}