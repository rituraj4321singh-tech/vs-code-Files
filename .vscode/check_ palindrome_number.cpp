#include <iostream>
using namespace std;

bool isArmstrong(int num) {
    int originalNum = num;
    int sum = 0;
    
    while (num > 0) {
        int digit = num % 10;       // 1. Get the last digit
        sum += (digit * digit * digit); // 2. Cube it and add to sum
        num /= 10;                  // 3. Remove the last digit
    }
    
    // If the calculated sum matches the original number, it's true
    return (sum == originalNum);
}

int main() {
    int n = 153;
    if (isArmstrong(n)) {
        cout << n << " is an Armstrong number." << endl;
    } else {
        cout << n << " is NOT an Armstrong number." << endl;
    }
    return 0;
}
