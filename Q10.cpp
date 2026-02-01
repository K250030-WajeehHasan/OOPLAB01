#include<iostream>
using namespace std;

int main(){
	int i, j, arr[3][3];
	cout<<"Enter the values of the array: "<<endl;
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			cin>>arr[i][j];
		}
	}
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			cout<<arr[i][j]<<"";
		}
	}
	for(i=0; i<3; i++){
		int sum=0;
		for(j=0; j<3; j++){
			sum = sum+arr[i][j];
		}
		cout<<endl<<"\nSum of row "<< i <<" is "<< sum <<endl;
	}
	return 0;
}
