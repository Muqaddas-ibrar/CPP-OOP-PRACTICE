#include<iostream>
using namespace std;
class person
{
	public:
		string name="m.ali";
		string post="headofficer17";
	void personinfo()
	{
		cout<<"your name is :"<<name<<endl;
		cout<<"your post drade officer "<<post<<endl;
	}
};
class employee:public person
{
	public:
		string name="mazher";
		int id=101;
	void employeeinfo()
	{
		cout<<"your namme is :"<<name<<endl;
		cout<<"your employee id is:"<<id<<endl;
	}
};
int main()
{
	employee e1;
	e1.personinfo();
	e1.employeeinfo();
	return 0;
}
