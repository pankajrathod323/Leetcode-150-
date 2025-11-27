#include <iostream>
#include <vector>
using namespace std;

int removeDuplicate(vector<int>& nums) {
    int n = nums.size();
    if (n <= 2) return n;  // If size is 2 or less, return as is

    int i = 0, j = 1, index = 1, count = 1; // Start from index 1 (first element is always valid)

    while (j < n) {
        if (nums[i] == nums[j]) {
            count++; // Increase count if duplicate
            if (count <= 2) { // Allow only two occurrences
                nums[index] = nums[j];
                index++;
            }
        } else {
            count = 1; // Reset count for a new number
            nums[index] = nums[j];
            index++;
        }
        i = j;  // Move `i` to `j`
        j++;    // Move `j` forward
    }

    return index;  // New length of modified array
}

int main() {
    vector<int> nums = {1, 1, 1, 2, 2, 3, 3, 3, 4, 4, 5};
    int k = removeDuplicate(nums);

    cout << "Unique elements count: " << k << endl;
    cout << "Modified array: ";
    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }
    return 0;
}
