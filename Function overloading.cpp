#include<iostream>
using namespace std;
class addition{
	public:
	void displaydata(int a,int b)
	{
		cout<<"\nAddition of a+b:"<<a+b;
	}
	void displaydata(int a,int b,int c)
	{
		cout<<"\nAddition of a+b+c:"<<a+b+c;
	}
};
int main()
{
	int a,b,c;
	cout<<"Enter 1st number:";
	cin>>a;
	cout<<"Enter 2nd number:";
	cin>>b;
	cout<<"Enter 3rd number:";
	cin>>c;
	addition obj;
	obj.displaydata(a, b);
	obj.displaydata( a,b, c);
	return 0;
}