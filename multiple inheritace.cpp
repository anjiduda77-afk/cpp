#include<iostream>
using namespace std;
class land{
	public:
		land(){
			cout<<"This is the land"<<endl;
		}
		
};
class earth{
	public:
		earth(){
			cout<<"This is earth"<<endl;
		}
};
class plant:public land,public earth{
	public:
		plant(){
			cout<<"this is plant";
		}
			
};
int main(){
	plant o;
	return 0;
}
