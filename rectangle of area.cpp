#include<iostream>
using namespace std;
class rectangle
{
 public:
 	 int width;
 	 int hight;
  rectangle(int w,int h)
 {
 	width=w;
 	hight=h;
 	cout<<"enter width";
 	cin>>w;
 	cout<<"enter hight"<<endl;
 	cin>>h;
 	cout<<hight*width;
 }
 int get_area()
 {
 	cout<< width*hight;
 }
};
int main()
{
  rectangle rectangle();
  
  
	return 0;
}
