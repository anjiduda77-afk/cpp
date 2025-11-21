#include<iostream>
//same function but different data types.
using namespace std;
float ab(float var){
	if(var<0.0){
		
		var=-var;
	
	}
		return var;
	
	
}
int ad(int var){
	if(var<0){
	var=-var;
}
	return var;
}
int main(){
	cout<<"Absolute value of -5 = " <<ab(-5)<<endl;
	cout<<"Absolute value of 5.5= "<< ab(5.5f)<<endl;
} 

