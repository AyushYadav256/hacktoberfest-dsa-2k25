#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums = {4, 2, 2, 8, 4, 4, 8};
    unordered_map<int, int> freq;

    // Count frequency
    for (int num : nums) {
        freq[num]++;
    }

    // Extract keys and sort
    vector<int> keys;
    for (auto& pair : freq) {
        keys.push_back(pair.first);
    }
    sort(keys.begin(), keys.end());

    // Display frequencies
    for (int key : keys) {
        cout << key << " -> " << freq[key] << endl;
    }

    return 0;
}
