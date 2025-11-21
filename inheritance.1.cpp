#include<iostream>
using namespace std;
class vehicle{
	public:
		vehicle(){
			cout<<"This is a vehicle."<<endl;
		}
};
class car:public vehicle{
	public:
		car(){
			cout<<"This is a car mawa.";
		}
};
int main(){
	car obt;
	return 0;
}
