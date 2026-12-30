// LeetCode Problem 2022 : Convert 1D Array Into 2D Array
#include <iostream>
#include <vector>
using namespace std;

// Convert 1D Array Into 2D Array Function
vector<vector<int>> construct2DArray(vector<int> original, int m, int n) {
    if (m * n != original.size()) {
        return {};
    }

    vector<vector<int>> result(m, vector<int>(n));
    int k = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = original[k];
            k++;
        }
    }

    return result;
}

// Main function
int main() {
    vector<int> original = {1, 2, 3, 4};
    cout << "Print 1-D Array: ";
    for (int num : original) {
        cout << num << " ";
    }
    cout << endl;
    int m = 2, n = 2;

    vector<vector<int>> result = construct2DArray(original, m, n);
    cout << "\nPrint 2-D Array: " << endl;
    for (vector<int> nums : result) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
