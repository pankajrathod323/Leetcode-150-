#include <iostream>
#include <vector>
using namespace std;

int removeDuplicate(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return 0;  // Edge case: Empty array
    if (n == 1) return 1;  // Edge case: Single element

    int i = 0, j = 1, index = 0;

    while (j < n) {
        if (nums[i] == nums[j]) {
            i = j;  // Move `i` to `j`
            j++;    // Move `j` forward
        } else {
            nums[index] = nums[i];  // Store unique element
            index++;  
            i = j;  // Move `i` to `j`
            j++;    // Move `j` forward
        }
    }

    // Store the last unique element
    nums[index] = nums[i];  
    index++;

    return index;  // New length of the unique elements
}

int main() {
    vector<int> nums = {0,0,1,1,1,2,2,3,3,4};
    int k = removeDuplicate(nums);

    cout << "Unique elements count: " << k << endl;
    
    return 0;
}
