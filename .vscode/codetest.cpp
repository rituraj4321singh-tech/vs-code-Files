#include<iostream>

int main()
{
    int a,b;//declare two integer variables a and b
    std:: cout<<"Enter two numbers: ";// HERE, we NOT USE "using namespace std;" SO WE HAVE TO USE "std::" BEFORE EVERY STANDARD LIBRARY FUNCTION
    std:: cin>>a>>b;//SIMILARLY, WE USE "std::" BEFORE "cin" TO READ INPUT FROM THE USER
    std:: cout<<"Sum of "<<a<<" and "<<b<<" is: "<<a+b<<std::endl;//HERE, WE USE "std::" BEFORE "cout" TO PRINT THE OUTPUT TO THE CONSOLE. 
    return 0;
}