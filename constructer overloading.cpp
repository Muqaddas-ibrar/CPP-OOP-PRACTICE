#include<iostream>
using namespace std;
class rectangle
{
	int lenth, width;
	public:
		rectangle()
		{
			lenth=3;
			width=4;
		}
      rectangle(int l,int w)
      {
      	lenth=l;
      	width=w;
    
	  }
	void area()
	{
	cout<<"area of rectangle is  ="<<lenth*width<<endl;
	}	

};
 int main()
 {
 
  rectangle r1;
  rectangle r2(4,7);
  r1.area();
  r2.area();
  return 0;}
