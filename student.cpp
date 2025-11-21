#include<iostream>
#include<string>
using namespace std;
class student{
	private:
		string studentname;
		int rollno;
		float marks;
	public:
		string college;
		void setdetails(){
			cout<<"enter student name:";
			cin.ignore();
			getline(cin,studentname);
			cout<<"enter rollno:";
			cin>>rollno;
			cout<<"enter marks(out of 100):";
			cin>>marks;
			
		}
		void displaydetails(){
			cout<<"\n---student details---\n:";
			cout<<"Student Name      :"<<studentname<<endl;
			cout<<"Roll no           :"<<rollno<<endl;
			cout<<"Marks             :"<<marks<<endl;
			cout<<"College name      :"<<college<<endl;
			
			
		}
};
int main(){
	student s1;
	cout<<"enter college name:";
	getline(cin,s1.college);
	s1.setdetails();
	s1.displaydetails();
	s1.college="VIGNAN UNIVERSITY";
	cout<<"\n update college name:"<<s1.college<<endl;
	return 0;
}
