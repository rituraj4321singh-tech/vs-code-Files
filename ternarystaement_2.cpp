#include<iostream>
using namespace std;
int main(){
    int a = 13;
    int b = 14;
    int result = (a > b) ? a : b; // Ternary operator to find the maximum of a and b   // not write cout function in result because it will print the result of the ternary operator which is either a or b, not the message we want to display  
    cout<<"Result:"<<result<<endl;

    return 0;
}
//Example 2: Using Ternary Operator for Conditional Output--------
#include<iostream>
using namespace std;
int main(){
    int a = 15;
    int b = 13;
    
    (a > b) ? cout<<"a is greater than b" : cout<<"b is greater than a"; // Ternary operator to compare a and b 
    return 0;
}