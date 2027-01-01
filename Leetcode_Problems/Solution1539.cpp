// Leetcode Problem 1539 : Kth Missing Positive Number
#include <iostream>
#include <vector>
using namespace std;

// Find Kth Positive Function
int findKthPositive(vector<int> arr, int k) {
    for (int num : arr) {
        if (num <= k)
            k++;
        else
            break;
    }
    return k;
}

// Main function
int main() {
    vector<int> arr = {2, 3, 4, 7, 11};
    int k = 5;

    cout << "Print 1D Array: ";
    for (int num : arr) {
        cout << num << " ";
    }

    cout << endl;
    cout << "Mising Positive Numbers From An Array : " << findKthPositive(arr, k);
    return 0;
}
