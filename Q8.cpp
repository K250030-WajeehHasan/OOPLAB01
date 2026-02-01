#include<iostream>
using namespace std;

int addNumbers(int a, int b){
	int sum = a+b;
	return sum;
}

int main(){
	int x, y;
	cout<<"Enter the numbers: "<<endl;
	cin>>x>>y;
	cout<<"The Sum of these two numbers is "<<addNumbers(x, y)<<endl;
	return 0;
}
