#include<iostream>
using namespace std;
int main(){
	int a;
	float b;
	char c;
	double d;
	bool e;
	cout<<"Enter an integer: ";
	cin>>a;
	cout<<"Enter a float: ";
	cin>>b;
	cout<<"Enter a character: ";
	cin>>c;
	cout<<"Enter a double value: ";
	cin>>d;
	cout<<"Enter a boolean value: ";
	cin>>e;
	cout<<"The entered integer is "<<sizeof(a)<<endl;
	cout<<"The entered float is "<<sizeof(b)<<endl;
	cout<<"The entered character is "<<sizeof(c)<<endl;
	cout<<"The entered double value is "<<sizeof(d)<<endl;
	cout<<"The entered boolean value is "<<sizeof(e)<<endl;
}
