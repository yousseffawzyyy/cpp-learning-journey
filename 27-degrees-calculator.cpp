#include <iostream>
using namespace std;
int main()
{
	double sub1,sub2,sub3,sub4,sub5;
	cout<<"Enter sub1:";
	cin>>sub1;
	cout<<"Enter sub2:";
	cin>>sub2;
		cout<<"Enter sub3:";
	cin>>sub3;
		cout<<"Enter sub4:";
	cin>>sub4;
		cout<<"Enter sub5:";
	cin>>sub5;
	double total=sub1+sub2+sub3+sub4+sub5;
	double per=(total/500)*100;
	cout<<"Total:"<<total<<endl;
	cout<<"Per:"<<per<<"%"<<endl;
	if (per>=50&&per<60)
	{cout<<"accepted";}
	else if (per>=60&&per<75)
	{cout<<"good";}
	else if (per>=75&&per<90)
	{cout<<"very good";}
	else if (per>=90&&per<=100)
	{cout<<"excellent";}
	else if (per>=0&&per<50)
	 {cout<<"not accepted";}
	 else {cout<<"Error!";}
}