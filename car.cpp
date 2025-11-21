#include<iostream>
using namespace std;
class car{
	public:
		
	string brand,model;
	int mileage= 0;
	void drive(int distance){
	
	mileage+=distance;
}
	 void show_data(){
	 	cout<<"brand : "<<brand<<endl;
	 	cout<<"model: "<<model<<endl;
	 	cout<<"distance driven: "<<mileage<<endl;
	 }
};
int main(){
    car my_car;
    my_car.brand="Honda";
    my_car.model="Accord";
    my_car.drive(50);
    my_car.show_data();
	
}
