#include<iostream>
using namespace std;

class A
{
	public:
		int a;
		int b;
		static int c;
		
		
		void input()
		{
			cout<<"Enter a :";
			cin>>a;
			cout<<"Enter B :";
			cin>>b;
			c++;
		}
		void output()
		{
			cout<<a<<":"<<b;
			cout<<" C is :"<<c;
		}
};

int A ::c=0;

int main()

{
	A aa,bb;
	aa.input();
	aa.output();
}