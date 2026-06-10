#include <iostream> 
using namespace std;
int main() {
int x = 5;
cout << x++ << " " << ++x; 
  

   for(int i=0; i<5; i++){
       if(i%2) continue;{
       cout << i; // Output?
       }
    }
return 0;
}