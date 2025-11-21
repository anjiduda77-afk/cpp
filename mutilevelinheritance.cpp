#include<iostream>
using namespace std;
 class grandfather{
 	public:
 		grandfather()
 		{
 			cout<<"grand father"<<endl;
		 }
 };
 class father:public grandfather{
 	public:
 		father(){
 			cout<<"father"<<endl;
		 }
 };
 class me:public father{
 	public:
 		me(){
 			cout<<"me"<<endl;
		 }
 }; 
 
 int main(){
 	  me u;
 	  return 0;
 }
