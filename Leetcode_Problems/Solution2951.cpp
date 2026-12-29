// LeetCode Problem 2951 : Find the Peaks
#include <iostream>
#include <vector>
using namespace std;

// Find Peaks From An Array
vector<int> findPeaks(vector<int>& mountain) {
    vector<int> result;
    for (int i = 1; i < mountain.size() - 1; i++) {
        if (mountain[i] > mountain[i - 1] &&
            mountain[i] > mountain[i + 1]) {
            result.push_back(i);
        }
    }
    return result;
}

// Main function
int main() {
    vector<int> mountain = {1, 4, 3, 8, 5};
    cout << "Display Mountain Array: ";
    for (int num : mountain) {
        cout << num << " ";
    }
    cout << endl;

    vector<int> result = findPeaks(mountain);
    cout << "Peak element from an array: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}
