//funtion use to find simple interst :
#include<iostream>
using namespace std;
/* funtion declare */
int simpleinterst(){
    int principle = 12; int Time = 28; int Rate = 78;
   

   int simpleInterest = principle*Rate*Time/100;

    cout<<"the simple interest is : "<<simpleInterest<<endl;
    return 0;
}
int main(){

    simpleinterst();

}