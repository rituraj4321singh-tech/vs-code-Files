//count 1 to 100 using for-loop:
 #include<iostream>
using namespace std;
int main(){
    for(int i=1; i<=100; i=i+1)
    cout<<i<<endl;

    return 0;
} 
    
//using while loop count 1 to 100:
#include<iostream>
using namespace std;
int main(){
    int i = 1;
    while(i<=100){
        cout<<i<<endl;
        i=i+1;//or, i++;
    }
    return 0;
}