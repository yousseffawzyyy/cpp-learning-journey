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
{char ans;
	int i=0;
	
	do{
	double x,y;
	char z;
cout<<"Enter number:";
cin>>x;
cout<<"Enter sign:";
cin>>z;
cout<<"Enter number:";
cin>>y;

switch(z)
{
	case'+':cout<<sum(x,y);break;
	case'-':cout<<sub(x,y);break;
	case'*':cout<<mul(x,y);break;
	case'/':cout<<dv(x,y);break;
	default:cout<<"Error 404 \n"; break;
	
	}cout<<endl;
	
	cout<<"do you want to continue? \n";
	cout<<"(y) for yes... (n) for no... \n";
	cin>>ans;
	i++;

	}while (i=0 || ans=='y' );
}