//palindrome.or.not..in cpp
#include<iostream>
using namespace std;
int main()
{
    int n,re=0;
	int r;  
    cout<<"Enter the number:";
    cin>>n;
    r=n;
    while(r!=0){
         re=r*10+r%10;
		 r/=10;
    }
    if(n==r){
        cout<<n<<"is palindrome";
        
    }else{
        cout<<n<<"is not palindrome";
    }
}
