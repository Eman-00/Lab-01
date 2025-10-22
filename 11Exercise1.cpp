#include<iostream>
using namespace std;
int main(){
	int stack[100], n;
	cout<<"Enter numbers: ";
	cin>>n;
	cout<<"Enter Values: ";
	for(int i=0; i<n; i++){
		cin>>stack[i];
	}
	for(int i=0; i<n; i++){
		if(stack[i]%2==0)
			cout<<stack[i]<<endl;
	}
	int max = stack[0];
	for(int i=0; i<n; i++){
		if(max < stack[i]){
			max = stack[i];
		}
	}
	cout<<"Max: "<<max;
	return 0;
}
