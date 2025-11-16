#include<iostream>
using namespace std;
class parent
{
	protected:
	int num;
	public:
	int input()
		{
			cout<<"enter any number";
			cin>>num;
			return 0;
		}
	
};
  class child:public parent
  {
  	protected:
  		int num1;
  	public:
  	int datapoint()
  	{
  		cout<<"enter value of a number";
  		cin>>num1;
  		return 0;
	  }
	  int sum()
  {
  	cout<<"sum of two numbers";
  	cout<<num1+num;
  	return 0;
  }
};
int main()
{
	child c1,c2;
	c1.input();
	c1.datapoint();
	c1.sum();
	return 0;
}
