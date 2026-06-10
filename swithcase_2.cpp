//THIS IS ALTERNATIVE OF IF ELSE LADDER:
#include<iostream>
using namespace std;
int main(){
    
    char day;
    cout<<"Enter the name of day today:";
    cin >>day;
    //swith case to check what is day today:
    switch(day)//Expression:
    {
        case 'A':
        //code will execute if day is A:
        cout<<"Monday:";
        break;
        case 'B':
        //code will execute if day is B:
        cout<<"Tuesday:";
        break;
        case 'C':
        //code will execute if day is C:
        cout<<"Wednesday:";
        break;
        case 'D':
        //code will execute if day is D:
        cout<<"Thursday:";
        break;
        case 'E':
        //code will execute if day is E:
        cout<<"Friday:";
        break;
        case 'F':
        //code will execute if day is F:
        cout<<"Saturday:";
        break;
        case 'G':
        //code will execute if day is G:
        cout<<"Sunday:";
        break;
    }
    return 0;
}