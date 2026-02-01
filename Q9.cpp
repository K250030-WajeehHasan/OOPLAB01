#include<iostream>
using namespace std;

int main(){
	int arr[5];
	cout<<"Enter the values of the array: "<<endl;
	for(int i=0; i<5; i++){
		cin>>arr[i];
	}
	int sum = 0;
	for(int i=0; i<5; i++){
		sum = sum + arr[i];
	}
	for(int i=4; i>=0; i--){
		cout<<arr[i];
	}
	return 0;
}
