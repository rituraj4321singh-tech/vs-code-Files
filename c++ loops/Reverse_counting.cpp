//Reverse counting from 100 to 1 using for-loop:
#include<iostream>
using namespace std;
int main(){
    for(int i=100; i>=1; i=i-1)
    cout<<i<<endl;

    return 0;
}
//again Reverse counting from 100 to 1 using while-loop:
#include<iostream>
using namespace std;
int main(){
    int i=100;
    while(i>=1){
        cout<<i<<endl;

        i=i-1;
    }
    return 0;
}