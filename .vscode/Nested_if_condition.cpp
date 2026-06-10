# include <iostream>
using namespace std;
 
int main()
{
    float height;
    int weight;
    cout<<"Enter your height:"<<endl;
    cin>>height;
    cout<<"Enter your weight:"<<endl;
    cin>>weight;
    //condition for height and weight
    if(height>=5)
    {
        if(weight>=60)
        { 
            cout<<"A"<<endl;
        }
        else
        {
        cout<<"B"<<endl;
        }

}
     else
     {
         if(weight>=30)
         {
             cout<<"C"<<endl;
         }
         else
         {
             cout<<"D"<<endl;
         }
                                        }
     return 0;
    }
