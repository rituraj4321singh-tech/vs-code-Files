/* Ternary Statement Example */
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    cout << "Maximum of " << a << " and " << b << " is " << max << endl;
    return 0;
}
/*Ternary statement Example-2:*/
#include<iostream>
using namespace std;
int main(){
    int a = 10;
    //statement:condition?expression_if_true : expression_if_false;
    (a>=18) ? cout<<"You are eligible to vote" : cout<<"You are not eligible to vote";

    return 0;
}