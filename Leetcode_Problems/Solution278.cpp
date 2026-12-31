// LeetCode Problem 278 : First Bad Version
#include <iostream>
using namespace std;

// Version Control API
int firstBad = 4;

// Check IsBadVersion
bool isBadVersion(int version) {
    return version >= firstBad;
}

// First Bad Version Function
int firstBadVersion(int n) {
    int start = 0, end = n;

    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (!isBadVersion(mid)) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    return start;
}

// Main function
int main() {
    int n = 5;
    cout << "Input number n is : " << n << endl;
    cout << "First Bad Version of n : " << firstBadVersion(n) << endl;
    return 0;
}
