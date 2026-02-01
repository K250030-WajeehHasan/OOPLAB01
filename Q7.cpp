#include<iostream>
using namespace std;

int square(int x){
	int y = x*x;
	return y;
}

int main(){
	int a;
	cout<<"Enter the number whose square u want: ";
	cin>>a;
	cout<<"The square of the entered number is "<<square(a)<<endl;
	return 0;
}
