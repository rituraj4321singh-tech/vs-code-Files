# include <iostream>
using namespace std;
 int main(){
    int budget;
    cout<< "Enter your budget:" << endl;
    cin >> budget;
    cout<<"Your budget is:"<< budget << endl;

    // conditions:
    if(budget >= 1500000)
        cout<<"You are eligible to buy a Scorpio" <<endl;
    else
    cout<<"You are not eligible to buy a Scorpio";

    return 0;
 }
