#include<iostream>
using namespace std;
class show
{
	public:
		string name="Muqaddas";
		int id=101;
		public:
	 void display()
     	{
		cout<<"your name is :"<<name<<endl;
		cout<<"your student id is :"<<id<<endl;	
	}
};
class student:public show
{
	public:
		string fa_name="Ibrar";
		string dep="computer";
		void stu()
		{
			cout<<"your father name is :"<<fa_name<<endl;
			cout<<"your departmet is : "<<dep<<endl;
		}
};
class teacher:public student
{
	public:
	string tec="samiullah";
	void cher()
	{
		cout<<"your teacher name is :"<<tec<<endl;
	  }
};
int main()
{
	teacher t1;

	t1.display();
	t1.stu();
	t1.cher();
	return 0;
}
