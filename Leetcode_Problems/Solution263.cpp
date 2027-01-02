// Leetcode Problem 263: Ugly Number
#include <iostream>
using namespace std;

// Ugly Number Function
bool isUgly(int num) {
    if (num <= 0)
        return false;

    while (num % 2 == 0)
        num = num / 2;
    while (num % 3 == 0)
        num = num / 3;
    while (num % 5 == 0)
        num = num / 5;

    return num == 1;
}

// Main function
int main() {
    int n = 10;
    cout << "Input Number is : " << n << endl;
    if (isUgly(n)) {
        cout << n << " is an Ugly Number" << endl;
    }
    else {
        cout << n << " is not an Ugly Number" << endl;
    }
    return 0;
}
