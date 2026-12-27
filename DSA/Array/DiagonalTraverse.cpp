// Diagonal Traverse Algorithm Implementation In C++
#include<iostream>
#include<vector>
using namespace std;

// Diagonal Traverse Function
vector<int> findDiagonalOrder(vector<vector<int>> mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<int> result(n * m);
        int i = 0, j = 0;

        for (int k = 0; k < n * m; k++) {
            result[k] = mat[i][j];

            // Moving Up
            if ((i + j) % 2 == 0) {
                if (j == m - 1) {
                    i++;
                }
                else if (i == 0) {
                    j++;
                }
                else {
                    i--;
                    j++;
                }
            }

            // Moving Down
            else {
                if (i == n - 1) {
                    j++;
                }
                else if (j == 0) {
                    i++;
                }
                else {
                    j--;
                    i++;
                }
            }
        }

        return result;
    }

// Main function
int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Before Daigonal Traverse Matrix Print: " << endl;
    for (vector<int> nums : mat) {
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
    }

    vector<int> result = findDiagonalOrder(mat);
    cout << "\nAfter Diagonal Order Of Matrix: ";
    for(int nums : result ) {
        cout << nums << " ";
    }
    cout << endl;
    return 0;
}
