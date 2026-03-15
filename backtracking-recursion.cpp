#include <iostream>
#include <vector>
using namespace std;

void generateSubsets(int index, vector<int>& arr, vector<int>& current) {
    // Print current subset
    cout << "{ ";
    for (int x : current) {
        cout << x << " ";
    }
    cout << "}" << endl;

    for (int i = index; i < arr.size(); i++) {
        // Choose
        current.push_back(arr[i]);

        // Explore
        generateSubsets(i + 1, arr, current);

        // Backtrack (undo choice)
        current.pop_back();
    }
}

int main() {
    vector<int> arr = {1, 2, 3};
    vector<int> current;

    generateSubsets(0, arr, current);

    return 0;
}
