//this code is code using function 
#include<iostream>
using namespace std;

int  reverse(int n)
{
if(n<10)
cout<<n;
return;

}
else{
cout<<n%10;//to find once digit number 
reverse(n/10);//to reverse all user input number
}


int main(){
int n =1234;
reverse(n);//calling function
return 0;

}