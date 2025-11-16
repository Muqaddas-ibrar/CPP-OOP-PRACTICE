#include<iostream>
using namespace std;
class student
{
	protected:
		int rollno;
		char a;
	public:
		void input()
		{
			cout<<"enter a roll no=";
			cin>>rollno;
			cout<<"enter your name=";
			cin>>a;
		}
	
};
class subject:public student
{
	protected:
		int sub1,sub2,sub3;
	public:
	  void marksdata()
	  {
	  cout<<"enter 1st sub marks";
	  cin>>sub1;
	  cout<<"enter 2nd sub marks";
	  cin>>sub2;
	  cout<<"enter 3rd sub marks";
	  cin>>sub3;
	  } 
};
class gstatus:public subject
{
	float avg;
	public:
	void result()
	{
		avg=(sub1,sub2,sub3)/3;
		cout<<"enter average= ";
		cout<<avg;
	}
};
int main()
{
	gstatus s1;
	s1.input();
	s1.marksdata();
	s1.result();
	return 0;
}
