#include<iostream>
using namespace std;
class student{
private:
    string name;
    int age;
public:
   void setdetails(string n,int a){
      name=n;
      age = a;

   }
   void displaydetails(){
    cout<<"student name: "<<name<<endl;
    cout<<"student age : "<<age<<endl;
   }
};
int main(){
    student s;
    s.setdetails("anji",19);
    s.displaydetails();
    return 0;
}