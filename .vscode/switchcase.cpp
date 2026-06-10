#include<iostream>
using namespace std;
int main()
{
    char grade;
    cout<<"Enter your grade:";
    cin >>grade;
   /*THIS IS EFFECTIVE METHORD TO SHORT THE CODE*/
   /*I made it by itself:*/

    switch(grade){
        case 'A':
          cout<<"you are in range of grade 90 to 100:";
            break;
        case 'B':
            cout<<"you are in range of grade 80 to 90:";
            break;
        default:
            cout<<"you are in range of grade 0 to 70:";
    }


    return 0;
}

//THIS is also written as if we not use Switch-case statement:
/*
#include<iostream>
using namespace std;
int main()
{
    char grade;
    cout<<"Enter your grade:";
    cin >>grade;
   

    if(grade == 'A')
    {
        cout<<"you are in range of grade 90 to 100:";
    }
    else if(grade == 'B')
    {
        cout<<"you are in range of grade 80 to 90:";
    }
    else
    {
        cout<<"you are in range of grade 0 to 70:";
    }


    return 0;
}
*/  
