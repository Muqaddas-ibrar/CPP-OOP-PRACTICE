#include<iostream>
using namespace std;
class car
{
	public:
		string name;
		double year;
	void display()
	{
		cout<<"enter name=" <<name<<endl<<"enter year= "<<year;
	
	}
};
int main()
{
	car s1;
	s1.name="125bike";
	s1.year=2025;
	
	s1.display();
	return 0;
	
}
