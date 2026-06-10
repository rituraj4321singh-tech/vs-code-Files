#include<iostream>
using namespace std;
int main()
{
    int i=0;
    while(i<5)
    {
        cout<<i<<" ";
        i++;
        if(i==3)
        {
            break; // loop will skip the rest of the code when i becomes 3
        }
    }
    return 0;
}
//Example of Break statement in loop under for-loop condition:
#include<iostream>
using namespace std;
int main(){
    for(int i=0;i<5;i++)
    {
        cout<<i<<" ";
        if(i==3)
        {
            break; // loop will skip the rest of the code when i becomes 3
        }
    }
    return 0;
    
}